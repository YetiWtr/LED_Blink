const int LED_Source = 33; //we decided to use pin 33 as the pin to power up the led so we defined it s variable here


void setup() {
  // put your setup code here, to run once:

  Serial.begin(115200);
  Serial.println("Hey, we are about to start blinking the LED");
  
  pinMode(LED_Source,OUTPUT); // We set the LED pin to be an OUTPUT pin
  
}

void loop() {
  // put your main code here, to run repeatedly:
  digitalWrite(LED_Source, HIGH);
  Serial.println("Hey, the LED is on");
  delay(100);
  
  digitalWrite(LED_Source, LOW);
  Serial.println("Hey, the LED is off");
  delay(100);

}
