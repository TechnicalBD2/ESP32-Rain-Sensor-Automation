
// ========================================
// TECHNICAL BD
// ESP32 RAIN SENSOR AUTOMATION
// Rain Sensor + LED + Passive Buzzer + Servo
// No Servo Library Required
// ========================================

#define RAIN_SENSOR_PIN 34
#define LED_PIN 2
#define BUZZER_PIN 4
#define SERVO_PIN 13

#define RAIN_THRESHOLD 2500

#define DRY_ANGLE 0
#define RAIN_ANGLE 90

// Servo PWM settings
#define SERVO_FREQ 50
#define SERVO_RESOLUTION 16

// ========================================
// SERVO CONTROL FUNCTION
// ========================================

void setServoAngle(int angle) {

  // Servo pulse: 500us to 2400us
  int pulseWidth = map(angle, 0, 180, 500, 2400);

  // 50Hz = 20,000us period
  uint32_t duty = (uint32_t)(
    (pulseWidth * 65535.0) / 20000.0
  );

  ledcWrite(SERVO_PIN, duty);
}

// ========================================
// SETUP
// ========================================

void setup() {

  Serial.begin(115200);

  pinMode(RAIN_SENSOR_PIN, INPUT);
  pinMode(LED_PIN, OUTPUT);

  // Servo PWM
  ledcAttach(
    SERVO_PIN,
    SERVO_FREQ,
    SERVO_RESOLUTION
  );

  // Passive Buzzer PWM
  ledcAttach(BUZZER_PIN, 2000, 8);

  // Initial condition: Dry
  setServoAngle(DRY_ANGLE);

  digitalWrite(LED_PIN, LOW);
  ledcWriteTone(BUZZER_PIN, 0);

  Serial.println("Rain Sensor System Started");
}

// ========================================
// MAIN LOOP
// ========================================

void loop() {

  int rainValue = analogRead(RAIN_SENSOR_PIN);

  Serial.print("Rain Sensor Value: ");
  Serial.println(rainValue);

  // =========================
  // RAIN DETECTED
  // =========================

  if (rainValue < RAIN_THRESHOLD) {

    // Servo goes to 90 degree
    setServoAngle(RAIN_ANGLE);

    // LED ON
    digitalWrite(LED_PIN, HIGH);

    // Buzzer ON
    ledcWriteTone(BUZZER_PIN, 2000);

    delay(300);

    // LED OFF
    digitalWrite(LED_PIN, LOW);

    // Buzzer OFF
    ledcWriteTone(BUZZER_PIN, 0);

    delay(300);
  }

  // =========================
  // DRY CONDITION
  // =========================

  else {

    // Servo returns to 0 degree
    setServoAngle(DRY_ANGLE);

    // LED OFF
    digitalWrite(LED_PIN, LOW);

    // Buzzer OFF
    ledcWriteTone(BUZZER_PIN, 0);

    delay(100);
  }
}
