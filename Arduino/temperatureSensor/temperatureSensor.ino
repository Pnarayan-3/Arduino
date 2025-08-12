// C++ code
//

int redPin=A2;
float scale_f=0.01;
float Temp;
float TempF;
float TempK;
float readvalue;
float calcValue;
void setup()
{
  pinMode(redPin, INPUT);
  Serial.begin(9600);
}

void loop()
{
  readvalue=analogRead(redPin);
  calcValue=readvalue*(5.0/1023.0);
  Temp=calcValue/scale_f;
  TempF=(Temp*9.5)+32;
  TempK=Temp+273;
  Serial.println(Temp);
  Serial.print("C:");
  Serial.println(Temp);
  Serial.print("F:");
  Serial.println(TempF);
  Serial.print("K:");
  Serial.println(TempK);
  delay(250);
}