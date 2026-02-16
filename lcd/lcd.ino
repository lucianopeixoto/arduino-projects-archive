#include <LiquidCrystal.h>

// initialize the library with the numbers of the interface pins
LiquidCrystal lcd(8, 9, 4, 5, 6, 7);

void setup() {
  // set up the LCD's number of columns and rows: 
  Serial.begin(9600);
  lcd.begin(16,2);
  pinMode(10, OUTPUT);

}

void loop() {
  int n=0, col, row;
  char c;
  // Fade In
  for (n=0; n<255; n++){
    analogWrite (10, n);
    delay (20);
  }
    // Fade Out
  for (n=254; n>0; n--){
    analogWrite (10, n);
    delay (20);
  }
  
  analogWrite (10,255);
  Serial.print ("Bem Vindo, Luciano Peixoto :D\n");
  col= 0;
  row = 0;
  while(1){
    if (Serial.available()) {
      lcd.setCursor(col, row);
      c = Serial.read ();
      
      switch (c){
        case 8: 
          col--;
          if (col==-1){
            col = 15;
            row--;
            if (row == -1) row = 1;
          }
          lcd.setCursor(col, row);
          lcd.write(32);
          break;
        default:
          lcd.write(c);
          col++;
          if (col == 16) {
            col = 0;
            row ++;
            if (row == 2) row =0;
          }
          break;
      }
    }
  }
  
  
  // Fade Out
  for (n=254; n>0; n--){
    analogWrite (10, n);
    delay (5);
  }
  
//  // set the cursor to (0,0):
//  lcd.setCursor(0, 0);
//  // print from 0 to 9:
//  for (int thisChar = 0; thisChar < 10; thisChar++) {
//   lcd.print(thisChar);
//   delay(500);
//  }
//
//  // set the cursor to (16,1):
//  lcd.setCursor(10,1);
//  // print from 0 to 9:
//  for (int thisChar = 0; thisChar < 10; thisChar++) {
//    lcd.print(thisChar);
//    delay(500);
//  }
  

  
  // clear screen for the next loop:

}

