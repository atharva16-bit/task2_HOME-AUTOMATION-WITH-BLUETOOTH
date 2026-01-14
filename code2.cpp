char data;

void setup()
{
  pinMode(8, OUTPUT);
  digitalWrite(8, LOW);   // relay OFF at start
  Serial.begin(9600);
}

void loop()
{
  if (Serial.available())
  {
    data = Serial.read();

    if (data == 'A')
      digitalWrite(8, HIGH);

    if (data == 'a')
      digitalWrite(8, LOW);
  }
}

