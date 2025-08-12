int DP=3;
int C=4;
int D=5;
int E=6;
int B=7;
int A=8;
int F=9;
int G=10;
int delayT=1000;

void setup(){
pinMode(DP,OUTPUT);
pinMode(C,OUTPUT);
pinMode(D,OUTPUT);
pinMode(E,OUTPUT);
pinMode(B,OUTPUT);
pinMode(A,OUTPUT);
pinMode(F,OUTPUT);
pinMode(G,OUTPUT);
    
}

void loop(){
//9
  digitalWrite(A,HIGH);
  digitalWrite(B,HIGH);
   digitalWrite(E,LOW);
   digitalWrite(F,LOW);
  digitalWrite(G,HIGH);
  digitalWrite(C,HIGH);
  digitalWrite(D,HIGH);
   digitalWrite(DP,LOW);
  delay(delayT);
  //8
  digitalWrite(A,HIGH);
  digitalWrite(B,HIGH);
  digitalWrite(C,HIGH);
  digitalWrite(D,HIGH);
  digitalWrite(E,HIGH);
  digitalWrite(F,HIGH);
  digitalWrite(G,HIGH);
   digitalWrite(DP,LOW);
  delay(delayT);
  //7
  digitalWrite(A,HIGH);
  digitalWrite(B,HIGH);
  digitalWrite(C,HIGH);
   digitalWrite(D,LOW);
   digitalWrite(E,LOW);
   digitalWrite(F,LOW);
   digitalWrite(G,LOW);
   digitalWrite(DP,LOW);
  delay(delayT);
  //6
  digitalWrite(A,HIGH);
  digitalWrite(F,HIGH);
  digitalWrite(E,HIGH);
  digitalWrite(G,HIGH);
  digitalWrite(C,HIGH);
  digitalWrite(D,HIGH);
   digitalWrite(B,LOW);
   digitalWrite(DP,LOW);
  delay(delayT);
  //5
  digitalWrite(A,HIGH);
  digitalWrite(F,HIGH);
  digitalWrite(G,HIGH);
  digitalWrite(C,HIGH);
  digitalWrite(D,HIGH);
   digitalWrite(B,LOW);
   digitalWrite(E,LOW);
   digitalWrite(DP,LOW);
  delay(delayT);
  //4
  digitalWrite(F,HIGH);
  digitalWrite(G,HIGH);
  digitalWrite(B,HIGH);
  digitalWrite(C,HIGH);
   digitalWrite(A,LOW);
   digitalWrite(D,LOW);
   digitalWrite(E,LOW);
   digitalWrite(DP,LOW);
  delay(delayT);
  //3
  digitalWrite(A,HIGH);
  digitalWrite(B,HIGH);
  digitalWrite(G,HIGH);
  digitalWrite(C,HIGH);
  digitalWrite(D,HIGH);
   digitalWrite(E,LOW);
   digitalWrite(F,LOW);
   digitalWrite(DP,LOW);
  delay(delayT);
  //2
  digitalWrite(A,HIGH);
  digitalWrite(B,HIGH);
  digitalWrite(G,HIGH);
  digitalWrite(E,HIGH);
  digitalWrite(D,HIGH);
   digitalWrite(C,LOW);
   digitalWrite(F,LOW);
   digitalWrite(DP,LOW);
  delay(delayT);
  //1
  digitalWrite(B,HIGH);
  digitalWrite(C,HIGH);
   digitalWrite(A,LOW);
   digitalWrite(D,LOW);
   digitalWrite(E,LOW);
   digitalWrite(F,LOW);
   digitalWrite(G,LOW);
   digitalWrite(DP,LOW);
  delay(delayT);
  //0
   digitalWrite(A,HIGH);
   digitalWrite(B,HIGH);
   digitalWrite(C,HIGH);
   digitalWrite(D,HIGH);
   digitalWrite(E,HIGH);
   digitalWrite(F,HIGH);
   digitalWrite(DP,HIGH);
   digitalWrite(G,LOW);
}