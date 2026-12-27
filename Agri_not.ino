/*
 * Project: AgriBot - Targeted Pesticide Spraying Robot
 * Team: Innovatrix (RNSIT)
 * Board: Arduino Uno
 * Hardware: 1x IR Sensor, L293D Motor Driver, 5V Relay Module, Water Pump
 */

// --- Pin Definitions ---
const int IR_SENSOR_PIN = 2;     // Digital output from single IR sensor module

// L293D Motor Driver pins (adjust to match your wiring)
const int MOTOR_L_IN1 = 5;
const int MOTOR_L_IN2 = 6;
const int MOTOR_R_IN3 = 9;
const int MOTOR_R_IN4 = 10;

const int RELAY_PUMP_PIN = 7;    // Control pin for 5V relay module

// --- Relay Logic (most 5V relay modules are active-LOW) ---
const int RELAY_ON  = LOW;
const int RELAY_OFF = HIGH;

// --- Timing Constants (milliseconds) ---
const unsigned long SPRAY_DURATION_MS = 1200;  // Spray burst length per detection
const unsigned long SPRAY_COOLDOWN_MS = 1500;  // Pause before re-spraying same area

unsigned long lastSprayEndTime = 0;

void setup() {
  pinMode(IR_SENSOR_PIN, INPUT);

  pinMode(MOTOR_L_IN1, OUTPUT);
  pinMode(MOTOR_L_IN2, OUTPUT);
  pinMode(MOTOR_R_IN3, OUTPUT);
  pinMode(MOTOR_R_IN4, OUTPUT);

  pinMode(RELAY_PUMP_PIN, OUTPUT);
  digitalWrite(RELAY_PUMP_PIN, RELAY_OFF);

  stopMotors();
  Serial.begin(9600);
  Serial.println("AgriBot initialized.");
}

void loop() {
  int irState = digitalRead(IR_SENSOR_PIN);
  bool targetDetected = (irState == LOW); // Most IR modules output LOW when an object is detected
  unsigned long now = millis();

  if (targetDetected && (now - lastSprayEndTime >= SPRAY_COOLDOWN_MS)) {
    // Pause driving briefly for targeted spraying
    stopMotors();
    Serial.println("Target detected -> Spraying...");

    digitalWrite(RELAY_PUMP_PIN, RELAY_ON);
    delay(SPRAY_DURATION_MS);
    digitalWrite(RELAY_PUMP_PIN, RELAY_OFF);

    lastSprayEndTime = millis();
    Serial.println("Spray complete -> Resuming drive.");
  } else {
    digitalWrite(RELAY_PUMP_PIN, RELAY_OFF);
    moveForward();
  }
}

void moveForward() {
  digitalWrite(MOTOR_L_IN1, HIGH);
  digitalWrite(MOTOR_L_IN2, LOW);
  digitalWrite(MOTOR_R_IN3, HIGH);
  digitalWrite(MOTOR_R_IN4, LOW);
}

void stopMotors() {
  digitalWrite(MOTOR_L_IN1, LOW);
  digitalWrite(MOTOR_L_IN2, LOW);
  digitalWrite(MOTOR_R_IN3, LOW);
  digitalWrite(MOTOR_R_IN4, LOW);
}