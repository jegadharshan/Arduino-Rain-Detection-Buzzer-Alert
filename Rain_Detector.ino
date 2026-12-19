#define RAIN 6
#define BUZZER 8
void setup() {
  // put your setup code here, to run once:
  pinMode(RAIN,INPUT);
  pinMode(BUZZER,OUTPUT);
}

void loop() {
  // put your main cod  e here, to run repeatedly:
  int rain = digitalRead(RAIN);
  if ( rain == LOW){
    digitalWrite(BUZZER,HIGH);
  }
  else{
    digitalWrite(BUZZER,LOW);
  }
  delay(1000);

}
