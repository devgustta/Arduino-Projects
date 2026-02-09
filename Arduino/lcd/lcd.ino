//YWROBOT
//Compatible with the Arduino IDE 1.0
//Library version:1.1
#include <Wire.h> 
#include <LiquidCrystal_I2C.h>
#include <string.h>

LiquidCrystal_I2C lcd(0x27,16,2);  // set the LCD address to 0x27 for a 16 chars and 2 line display



void setup()
{
  char name[8] = "Gustavo";
  int length = sizeof(name) / sizeof(name[0]);
  int i = 0, j = 0, aux = length;
  lcd.init(); // initialize the lcd 
  // Print a message to the LCD.
  lcd.backlight();

  while(true){
    i++;
    if(!(i + length > 16)){ // se o I não for maior que 16, escreve na tela atualizando a posicao
      lcd.setCursor(i, 0);
      lcd.print(name);
      lcd.leftToRight();
    }else if(i > 16){
      i = 0;
    }
 
    delay(500);
    lcd.clear();
  }
  return;
}


void loop()
{
 
}
