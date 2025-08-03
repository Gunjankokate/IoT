void setup() {
  // put your setup code here, to run once:
  pinMode(A0, INPUT_PULLUP);
  Serial.begin(9600);

}

void loop() {
  // put your main code here, to run repeatedly:
  int k= analogRead(A0);
  Serial.println(k);
  delay(300);

  if(k<=500)
  digitalWrite(12,LOW);
  else
  digitalWrite(12,HIGH);
  

}
