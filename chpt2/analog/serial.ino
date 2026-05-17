int ledPin = 3;
int buttonPin = 2;
int potPin = A0;

void setup() {
  // put your setup code here, to run once:
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
  pinMode(potPin, INPUT);
  Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:
  int buttonState = digitalRead(buttonPin);
  
  int potValue = analogRead(potPin);

  int filteredPotValue = analogRead(potPin) / 4;
  analogWrite(ledPin, potValue);

  Serial.print("Button: ");
  Serial.print(buttonState);
  Serial.print(" ");

  Serial.print("Pot: ");
  Serial.print(potValue);
  Serial.print(" ");

  Serial.print("Pot/4: ");
  Serial.println(filteredPotValue);
}
