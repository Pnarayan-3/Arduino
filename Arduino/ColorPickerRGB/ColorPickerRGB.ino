int redPin=9;
int greenPin=10;
int bluePin=11;
String setColor;

void setup(){
	pinMode(redPin,OUTPUT);
	pinMode(greenPin,OUTPUT);
	pinMode(bluePin,OUTPUT);
  	Serial.begin(9600);
}

void loop(){
	setColor=Serial.readString();
  	Serial.println(setColor);
  if(setColor=="red\n"){
  analogWrite(redPin,255);
    analogWrite(greenPin,0);
    analogWrite(bluePin,0);
  }else if(setColor=="Cyan\n"){
  analogWrite(redPin,0);
    analogWrite(greenPin,238);
    analogWrite(bluePin,255);
  }else{
  Serial.println("Color not recognised");
  }

}
