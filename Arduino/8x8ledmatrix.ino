#define ROW_1 6
#define ROW_2 3
#define ROW_3 8
#define ROW_4 2
#define ROW_5 A2
#define ROW_6 9
#define ROW_7 12
#define ROW_8 A5

#define COL_1 10
#define COL_2 11
#define COL_3 A3
#define COL_4 7
#define COL_5 A4
#define COL_6 5
#define COL_7 4
#define COL_8 13

void setup()
{
    pinMode(ROW_1, OUTPUT);
    pinMode(ROW_2, OUTPUT);
    pinMode(ROW_3, OUTPUT);
    pinMode(ROW_4, OUTPUT);
    pinMode(ROW_5, OUTPUT);
    pinMode(ROW_6, OUTPUT);
    pinMode(ROW_7, OUTPUT);
    pinMode(ROW_8, OUTPUT);

    pinMode(COL_1, OUTPUT);
    pinMode(COL_2, OUTPUT);
    pinMode(COL_3, OUTPUT);
    pinMode(COL_4, OUTPUT);
    pinMode(COL_5, OUTPUT);
    pinMode(COL_6, OUTPUT);
    pinMode(COL_7, OUTPUT);
    pinMode(COL_8, OUTPUT);
}

void loop()
{
    digitalWrite(ROW_1, HIGH);
    digitalWrite(ROW_2, HIGH);
    digitalWrite(ROW_3, HIGH);
    digitalWrite(ROW_4, HIGH);
    digitalWrite(ROW_6, HIGH);
    digitalWrite(ROW_7, HIGH);
    analogWrite(ROW_5, 255);
    analogWrite(ROW_8, 255);

    digitalWrite(COL_1, LOW);
    digitalWrite(COL_2, LOW);
    digitalWrite(COL_4, LOW);
    digitalWrite(COL_6, LOW);
    digitalWrite(COL_7, LOW);
    digitalWrite(COL_8, LOW);
    analogWrite(COL_3, 0);
    analogWrite(COL_5, 0);
}