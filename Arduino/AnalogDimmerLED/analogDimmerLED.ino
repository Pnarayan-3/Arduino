// C++ code
//

int redPin=9;
void setup()
{
  pinMode(redPin, OUTPUT);
}

void loop()
{
  analogWrite(redPin,255);
  delay(1000); // Wait for 1000 millisecond(s)
  analogWrite(redPin,40);
  delay(1000); // Wait for 1000 millisecond(s)
}