char data = 0;
const int buzzerPin = 11;

const int in1 = 5; const int in2 = 6;
const int in3 = 9; const int in4 = 10;

void setup() {
  Serial.begin(9600);
  pinMode(in1, OUTPUT); pinMode(in2, OUTPUT);
  pinMode(in3, OUTPUT); pinMode(in4, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  if (Serial.available() > 0) {
    data = Serial.read();
    
    // İLERİ
    if (data == 'F') { 
      digitalWrite(in1, HIGH); digitalWrite(in2, LOW); 
    }
    // GERİ
    else if (data == 'B') { 
      digitalWrite(in1, LOW); digitalWrite(in2, HIGH); 
    }
    // SAĞA DÖN
    else if (data == 'R') { 
      digitalWrite(in3, HIGH); digitalWrite(in4, LOW); 
    }
    // SOLA DÖN
    else if (data == 'L') { 
      digitalWrite(in3, LOW); digitalWrite(in4, HIGH); 
    }
    // KORNA ÇAL
    else if (data == 'H') { 
      digitalWrite(buzzerPin, HIGH); 
    }
    // DUR (Uygulamadan 'S' geldiğinde tetiklenir)
    else if (data == 'S') { 
      stopMotors();
      digitalWrite(buzzerPin, LOW); // Parmağını çekince korna da sussun
    }
  }
}

// Tüm motorları durduran yardımcı fonksiyon
void stopMotors() {
  digitalWrite(in1, LOW); digitalWrite(in2, LOW);
  digitalWrite(in3, LOW); digitalWrite(in4, LOW);
}
