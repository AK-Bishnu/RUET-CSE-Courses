// C++ code
//
const int red = 9;
const int blue = 10;
const int green = 11;
const int temp = A5;
const int lb = 139;
const int hb = 147;
void setup()
{
  pinMode(red, OUTPUT);
  pinMode(blue, OUTPUT);
  pinMode(green, OUTPUT);
  pinMode(temp, INPUT);
}

void loop()
{
  int val = analogRead(temp);
  if(val<=lb){
    digitalWrite(blue,HIGH);
    digitalWrite(red,LOW);
    digitalWrite(green,LOW);
  }else if(val>=hb){
    digitalWrite(red,HIGH);
    digitalWrite(blue,LOW);
    digitalWrite(green,LOW);
  }else{
    digitalWrite(green,HIGH);
    digitalWrite(blue,LOW);
    digitalWrite(red,LOW);
  }
}