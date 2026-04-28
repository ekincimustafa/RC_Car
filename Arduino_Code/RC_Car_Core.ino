const int in1 = 5; const int in2 = 6;   // Rear-wheel drive
const int in3 = 9; const int in4 = 10;  // Front Engine (Steering)
const int buzzerPin = 11;               // Horn
const int trigPin = 12;
const int echoPin = 13;

long duration;
int distance;
char data = 'S';
bool accessibilityLock = false;

void setup() {
  Serial.begin(9600);
  pinMode(in1, OUTPUT); pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT); pinMode(in4, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
}

void loop() {
  // Distance Measurement
  digitalWrite(trigPin, LOW); delayMicroseconds(2);
  digitalWrite(trigPin, HIGH); delayMicroseconds(10);
  digitalWrite(trigPin, LOW);
  duration = pulseIn(echoPin, HIGH, 20000); 
  distance = duration * 0.034 / 2;

  if (Serial.available() > 0) {
    data = Serial.read();
    if (data == 'S' || data == 'B') {
      accessibilityLock = false;
    }
  }

  // Security Logic
  if (distance > 0 && distance < 25) {
    if (data == 'F' && !accessibilityLock) {
      // Hard Braking
      digitalWrite(in1, LOW); digitalWrite(in2, HIGH); 
      digitalWrite(buzzerPin, HIGH); delay(80);
      stopMotors();
      accessibilityLock = true;
    } 
    else if (data == 'F' && accessibilityLock) {
      stopMotors();
      digitalWrite(buzzerPin, HIGH);
    } 
    else {
      digitalWrite(buzzerPin, LOW);
      executeCommand(data);
    }
  } 
  else {
    digitalWrite(buzzerPin, LOW);
    executeCommand(data);
  }
}

void executeCommand(char cmd) {
  if (cmd == 'F') { digitalWrite(in1, HIGH); digitalWrite(in2, LOW); }
  else if (cmd == 'B') { digitalWrite(in1, LOW); digitalWrite(in2, HIGH); }
  else if (cmd == 'R') { digitalWrite(in3, HIGH); digitalWrite(in4, LOW); }
  else if (cmd == 'L') { digitalWrite(in3, LOW); digitalWrite(in4, HIGH); }
  else if (cmd == 'H') { digitalWrite(buzzerPin, HIGH); } // Korna
  else if (cmd == 'S') { stopMotors(); digitalWrite(buzzerPin, LOW); }
}

void stopMotors() {
  digitalWrite(in1, LOW); digitalWrite(in2, LOW);
  digitalWrite(in3, LOW); digitalWrite(in4, LOW);
}
