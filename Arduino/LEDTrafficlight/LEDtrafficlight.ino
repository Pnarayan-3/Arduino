// C++ code
//
void setup()
{
  pinMode(7, OUTPUT);
  pinMode(4, OUTPUT);
  pinMode(9, OUTPUT);
}

void loop()
{
  //green-led
  digitalWrite(7, HIGH);
  delay(5000); // Wait for 5000 millisecond(s)
  digitalWrite(7, LOW);
  
  
  //yellow-led
  digitalWrite(4, HIGH);
  delay(1000); // Wait for 1000 millisecond(s)
  digitalWrite(4, LOW);
 
  
  //red-led
  digitalWrite(9, HIGH);
  delay(5000); // Wait for 5000 millisecond(s)
  digitalWrite(9, LOW);
}