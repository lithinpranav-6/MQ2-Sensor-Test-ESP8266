void setup() {
  // put your setup code here, to run once:
  Serial.begin(115200);
  pinMode(A0,INPUT);
  pinMode(14,OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
  int value = analogRead(A0);
  Serial.println(value);
  if(value<=280 || value<=80){
    digitalWrite(14,HIGH);
  }
  else{
    digitalWrite(14,LOW);
  }
  delay(700);
}
