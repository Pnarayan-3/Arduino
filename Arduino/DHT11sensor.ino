//dht fn library Adafruit
#include.<DHT.h>
#include.<DHT_U.h>
#define Type DHT11;

int sensePin=2;
DHT HT(sensePin,Type);
float Humidity;
float tempC;
float tempF;
float tempK;
int delayTime=300;

void setup(){
    Serial.begin(9600);
    HT.begin();

}

void loop(){
    Humidity=HT.readHumidity();
    tempC=HT.readTemperature();
    tempF=(tempC*9.0/5.)+32;
    tempK=tempC+273.0;

    Serial.print("tempC:");
    Serial.println(tempC);
    Serial.print("tempF:");
    Serial.println(tempF);
    Serial.print("tempK:");
    Serial.println(tempK);
    delay(300);
}