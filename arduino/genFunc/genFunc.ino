void configDAC(bool, float);

String recib, num;

void setup()
{
  pinMode(13, OUTPUT);
  
  Serial.begin(115200);

  while(!Serial)
    ; // Espera a que se inicialice la com. serial
}

void loop()
{
  if(Serial.available())
  {
    recib = Serial.readString();

    if(recib.charAt(0) == '+')
    {
      num = recib.substring(1);
      configDAC(0, num.toFloat());
    }

    else if(recib.charAt(0) == '-')
    {
      num = recib.substring(1);
      configDAC(1, num.toFloat());
    }
  }
}

void configDAC(bool tOffset, float offset)
{
  if(tOffset == 0)
  {
    Serial.print('+');
    Serial.println(offset);
  }

  else
  {
    Serial.print('-');
    Serial.println(offset);
  }
}
