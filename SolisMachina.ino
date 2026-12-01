int onOff = 0;

int buttonState = 0;

long duration;

long distance;

int trigPin = 9;

int echoPin = 10;

int motorPinR = 5;

int motorPinL = 11;

int buttonPin = 2;

void setup() {

  pinMode(trigPin, OUTPUT);

  pinMode(echoPin, INPUT);

  pinMode(motorPinR, OUTPUT);

  pinMode(motorPinL, OUTPUT);

  pinMode(buttonPin, INPUT);

  Serial.begin(9600);

}

void loop() {

  buttonState = digitalRead (buttonPin);

  if (buttonState == HIGH)
  {

    onOff = 1;
    delay(1000) ;
  }

  while (onOff == 1)
  {

    analogWrite(motorPinL, 255);

    analogWrite(motorPinR, 255);

    digitalWrite(trigPin, LOW);

    delayMicroseconds (2);

    digitalWrite(trigPin, HIGH);

    delayMicroseconds (10);

    digitalWrite(trigPin, LOW);

    duration = pulseIn(echoPin, HIGH);

    distance = duration * 0.034 / 2;

    if (distance < 60)
    {

      analogWrite(motorPinL, 0);
      analogWrite(motorPinR, 0);

      delay(500);

      analogWrite (motorPinR, 255);

      delay(700);

      analogWrite(motorPinR, 0);

      delay(500) ;
    }

    buttonState = digitalRead (buttonPin);

    if (buttonState == HIGH)
    {

      analogWrite (motorPinR, 0);
      analogWrite (motorPinL, 0);

      onOff = 0;
      delay (1000) ;
    }

    Serial.print("Distance: ");
    Serial.println(distance);

    delay(50);

  }
}
