//c++
//
int LDR_VAL = 0;
void setup()
{
pinMode(A0,INPUT);
Serial.begin(9600);
pinMode(13,OUTPUT);
}
void loop()
{
LDR_VAL = analogRead(A0);
Serial.println(LDR_VAL);
  if (LDR_VAL>=300 && LDR_VAL<=500){
    digitalWrite(13,HIGH);
  }else{
     digitalWrite(13,LOW);  
  }
  delay(10);
}