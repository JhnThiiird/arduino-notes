// C++ code
//
void setup()
{
  pinMode(6, OUTPUT);
}

void loop()
{
  int brightness = 0;
  // Fade up
  while(brightness < 255)
  {
    analogWrite(6, brightness);
    brightness++;
    delay(10);
  }
  
  // Fade down
  while(brightness > 0)
  {
    analogWrite(6, brightness);
 	brightness--;
    delay(10);
  }
}
