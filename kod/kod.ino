// C++ code
//
int led1=1;
int led2=2;
int led3=3;
int led4=4;
int bekleme=250;

void setup()
{
  pinMode(led1, OUTPUT);
  pinMode(led2, OUTPUT);
  pinMode(led3, OUTPUT);
  pinMode(led4, OUTPUT);
}

void loop()
{
  digitalWrite(led1,HIGH);
  delay(bekleme);
  digitalWrite(led1,LOW);
  digitalWrite(led2,HIGH);
  delay(bekleme);
  digitalWrite(led2,LOW);
  digitalWrite(led3,HIGH);
  delay(bekleme);
  digitalWrite(led3,LOW);
  digitalWrite(led4,HIGH);
  delay(bekleme);
  digitalWrite(led4,LOW);
  digitalWrite(led3,HIGH);
  delay(bekleme);
  digitalWrite(led3,LOW);
  digitalWrite(led2,HIGH);
  delay(bekleme);
  digitalWrite(led2,LOW);
  digitalWrite(led1,HIGH);
  
}