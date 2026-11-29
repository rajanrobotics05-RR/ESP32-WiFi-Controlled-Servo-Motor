
/*
  ESP32 Wi-Fi Controlled Servo Motor
  using Web Server

  Board      : ESP32 DevKit V1
  Servo      : SG90
  Signal Pin : GPIO 18
  Wi-Fi Mode : Access Point

  Developed by: Rajan Robotics
  Vision to Reality
*/

#include <WiFi.h>
#include <WebServer.h>
#include <ESP32Servo.h>

// Wi-Fi credentials
const char* ssid = "Rajan_Robotics";
const char* password = "RR123456";

// Hardware configuration
#define SERVO_PIN 18

Servo myServo;

WebServer server(80);

int servoAngle = 90;

// HTML web page
const char webpage[] PROGMEM = R"rawliteral(
<!DOCTYPE html>
<html>
<head>
  <meta name="viewport"
        content="width=device-width, initial-scale=1">

  <title>Rajan Robotics</title>

  <style>
    body {
      font-family: Arial;
      text-align: center;
      background: #eef2f7;
      padding: 20px;
    }

    .container {
      background: white;
      max-width: 400px;
      margin: auto;
      padding: 25px;
      border-radius: 15px;
      box-shadow: 0 3px 12px #aaa;
    }

    h1 {
      color: #d71920;
    }

    input[type=range] {
      width: 90%;
      margin: 25px 0;
    }

    .angle {
      font-size: 35px;
      color: #174ea6;
      font-weight: bold;
    }

    button {
      padding: 12px 22px;
      margin: 8px;
      border: none;
      border-radius: 8px;
      background: #174ea6;
      color: white;
      font-size: 16px;
    }
  </style>
</head>

<body>

<div class="container">

  <h1>RAJAN ROBOTICS</h1>

  <h2>ESP32 Servo Control</h2>

  <p>Adjust Servo Angle</p>

  <div class="angle">
    <span id="angleValue">90</span>&deg;
  </div>

  <input type="range"
         min="0"
         max="180"
         value="90"
         id="servoSlider"
         oninput="updateServo(this.value)">

  <br>

  <button onclick="setAngle(0)">0&deg;</button>
  <button onclick="setAngle(90)">90&deg;</button>
  <button onclick="setAngle(180)">180&deg;</button>

  <p>Vision to Reality</p>

</div>

<script>

let requestTimer;

function updateServo(value) {

  document.getElementById("angleValue").innerHTML = value;

  clearTimeout(requestTimer);

  requestTimer = setTimeout(function() {
    sendAngle(value);
  }, 100);
}

function setAngle(value) {

  document.getElementById("servoSlider").value = value;
  document.getElementById("angleValue").innerHTML = value;

  sendAngle(value);
}

function sendAngle(value) {

  fetch("/set?angle=" + value)
    .catch(error => console.log(error));
}

</script>

</body>
</html>
)rawliteral";

// Handle root page
void handleRoot() {
  server.send(200, "text/html", webpage);
}

// Handle servo angle request
void handleServo() {

  if (server.hasArg("angle")) {

    int angle = server.arg("angle").toInt();

    // Limit servo angle
    angle = constrain(angle, 0, 180);

    servoAngle = angle;

    myServo.write(servoAngle);

    Serial.print("Servo Angle: ");
    Serial.println(servoAngle);

    server.send(200, "text/plain", "Servo Updated");
  }
  else {

    server.send(400, "text/plain", "Missing angle");
  }
}

void setup() {

  Serial.begin(115200);

  Serial.println();
  Serial.println("RAJAN ROBOTICS");
  Serial.println("ESP32 Wi-Fi Servo Control");
  Serial.println("-------------------------");

  // Initialize servo
  ESP32PWM::allocateTimer(0);

  myServo.setPeriodHertz(50);
  myServo.attach(SERVO_PIN, 500, 2400);

  myServo.write(servoAngle);

  // Start Wi-Fi Access Point
  WiFi.softAP(ssid, password);

  Serial.print("Wi-Fi Name: ");
  Serial.println(ssid);

  Serial.print("IP Address: ");
  Serial.println(WiFi.softAPIP());

  // Configure web server
  server.on("/", handleRoot);
  server.on("/set", handleServo);

  server.begin();

  Serial.println("Web Server Started!");
  Serial.println("Open http://192.168.4.1");
}

void loop() {

  server.handleClient();

}
