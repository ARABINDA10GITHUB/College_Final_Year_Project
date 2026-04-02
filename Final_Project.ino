// Define pins for IR sensors
#define IR_LEFT_PIN A0
#define IR_RIGHT_PIN A1

// Define pins for Ultrasonic sensor
#define TRIG_PIN 11
#define ECHO_PIN 7

// Define pins for Motor driver
#define ENA 9
#define IN1 5
#define IN2 4
#define IN3 3
#define IN4 2
#define ENB 10

// Function to get distance from ultrasonic sensor
long getDistance() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  
  long duration = pulseIn(ECHO_PIN, HIGH);
  long distance = duration * 0.034 / 2;
  return distance;
}

void setup() {
  // Set pin modes
  pinMode(IR_LEFT_PIN, INPUT);
  pinMode(IR_RIGHT_PIN, INPUT);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  pinMode(ENA, OUTPUT);
  pinMode(IN1, OUTPUT);
  pinMode(IN2, OUTPUT);
  pinMode(IN3, OUTPUT);
  pinMode(IN4, OUTPUT);
  pinMode(ENB, OUTPUT);
  
  // Start Serial communication for debugging
  Serial.begin(9600);
}

void loop() {
  int irLeftState = digitalRead(IR_LEFT_PIN);
  int irRightState = digitalRead(IR_RIGHT_PIN);
  long distance = getDistance();
  
  Serial.print("IR Left: ");
  Serial.print(irLeftState);
  Serial.print(" IR Right: ");
  Serial.print(irRightState);
  Serial.print(" Distance: ");
  Serial.println(distance);
  
  // Obstacle avoidance
  if (distance < 20) {
    // Stop
    analogWrite(ENA, 0);
    analogWrite(ENB, 0);
    // Wait for a while
    delay(500);
    // Move back
    analogWrite(ENA, 150);
    analogWrite(ENB, 150);
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
    delay(500);
    // Turn right
    analogWrite(ENA, 150);
    analogWrite(ENB, 150);
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
    delay(500);
  } else {
    // Line following
    if (irLeftState == LOW && irRightState == HIGH) {
      // Turn left
      analogWrite(ENA, 150);
      analogWrite(ENB, 150);
      digitalWrite(IN1, LOW);
      digitalWrite(IN2, HIGH);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    } else if (irLeftState == HIGH && irRightState == LOW) {
      // Turn right
      analogWrite(ENA, 150);
      analogWrite(ENB, 150);
      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, LOW);
      digitalWrite(IN4, HIGH);
    } else if (irLeftState == HIGH && irRightState == HIGH) {
      // Move forward
      analogWrite(ENA, 150);
      analogWrite(ENB, 150);
      digitalWrite(IN1, HIGH);
      digitalWrite(IN2, LOW);
      digitalWrite(IN3, HIGH);
      digitalWrite(IN4, LOW);
    } else {
      // Stop
      analogWrite(ENA, 0);
      analogWrite(ENB, 0);
    }
  }
  delay(100);
}
