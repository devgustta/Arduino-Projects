#include <Wire.h> 
#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,16,2);

void setup() {
  lcd.init();
  lcd.backlight();

  char name[] = "Gustavo";
  int length = strlen(name);
  int i = 0;

  while (true) {

    // 1️⃣ Forma a palavra da última letra até a primeira
    if(i <= length){ // entra nesse loop para formar a palavra enquanto o "i" for menor ou igual que o tamanho da palavra
      for (i = 1; i <= length; i++) {
        lcd.clear();
        lcd.setCursor(0, 0);
        for (int j = length - i; j < length; j++) { // esse for é o responsável por fazer as letras irem aparecendo de tras para frente subtraindo I de J conforme o I incrementa
          lcd.print(name[j]);
        }
        delay(400);
      }
    }

    delay(400);

    // 2️⃣ Move a palavra formada para a direita
    for (int pos = 0; pos <= 16; pos++) {
      lcd.clear();
      lcd.setCursor(pos, 0);
      lcd.print(name);
      delay(400);
    }
    i = 0;
    delay(600); // pausa antes de repetir
  }
}

void loop() {}


