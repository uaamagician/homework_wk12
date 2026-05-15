
const int buttonPin = 2;
const int ledPin =13;
inr buttonPin=0;
void setup(){
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP)

}
void loop(){
  int buttonState = digitalRead(buttonPin);
  if(buttonState==HIGH){
    digitalWrite(ledPin,HIGH);
  }
  else{digitalWrite(ledPin, LOW);}
  Serial.println(buttonState);
  delay(1);

}