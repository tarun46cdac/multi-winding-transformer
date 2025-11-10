#include <LiquidCrystal_I2C.h>
#include  <Wire.h>

LiquidCrystal_I2C lcd(0x27,  16, 2);  //0x27 for hardware , 0x3E for simulation

const int relay1 = 2;
const int relay2 = 3;
const int relay3 = 4;
const int relay4 = 5;
const int relay5 = 6;
const int relay6 = 7;
const int relay7 = 8;
const int relay8 = 9;
const int relay9 = 10;
const int relay10 = 11;

const int next = A2;
const int inc = A0;
const int sr = A1;
const int reset = A3;

int position1 = 0;
int position10 = 0;
int position100 = 0;

int pl = 0;
int select = 0;
int setstate = 0;

void lcdupdate();


void setup() {
  
  Serial.begin(9600);
  Serial.println("serial test");
  pinMode(relay1, OUTPUT);
  pinMode(relay2, OUTPUT);
  pinMode(relay3, OUTPUT);
  pinMode(relay4, OUTPUT);
  pinMode(relay5, OUTPUT);
  pinMode(relay6, OUTPUT);
  pinMode(relay7, OUTPUT);
  pinMode(relay8, OUTPUT);
  pinMode(relay9, OUTPUT);
  pinMode(relay10, OUTPUT);
  
  pinMode(reset, INPUT);
  pinMode(sr, INPUT);
  pinMode(inc, INPUT);
  pinMode(next, INPUT);

  

      //initialize lcd screen
  lcd.init();
  // turn on the backlight
  lcd.backlight();

  lcd.clear();
  lcd.setCursor(0,0);
  lcd.print("Voltage");
  lcd.setCursor(0,1);
  lcd.print("000");
  
  
  
  digitalWrite(relay1, LOW);
  digitalWrite(relay2, LOW);
  digitalWrite(relay3, LOW);
  digitalWrite(relay4, LOW);
  digitalWrite(relay5, LOW);
  digitalWrite(relay6, LOW);
  digitalWrite(relay7, LOW);
  digitalWrite(relay8, LOW);
  digitalWrite(relay9, LOW);
  digitalWrite(relay10, LOW);


}

void loop() {

  if( digitalRead(inc)==LOW && digitalRead(sr)==LOW && digitalRead(next)==LOW && digitalRead(reset)==LOW ){
        pl=0;
      }


  if(digitalRead(reset)==HIGH && pl==0 ){
    position100 = 0;
    position10 = 0;
    position1 = 0;
    pl=1;
    Serial.println( "Set Voltage : " + String(position100) + String(position10) + String(position1) );
    lcdupdate();
  }


  if(digitalRead(sr)==HIGH && pl==0 ){

    // Serial.println("Entered setstate ");
    
    if(setstate == 0){
      setstate = 1;
      select = 1;
      lcdupdate();
      Serial.println("set mode on");
      Serial.println("setstate : " + String(setstate) );
      Serial.println("select : " + String(select) );
      Serial.println("pl : " + String(pl) );
    }

    else if(setstate == 1){
      setstate = 0;
      select = 0;
      lcdupdate();
      Serial.println("set mode off");
      Serial.println("setstate : " + String(setstate) );
      Serial.println("select : " + String(select) );
      Serial.println("pl : " + String(pl) );
      Serial.println( "Set Voltage : " + String(position100) + String(position10) + String(position1) );

    }

    pl=1;

  }
  

  if(setstate == 1){

      if( pl==0 && digitalRead(next)==HIGH ){

        switch (select) {
            case 1:
              select = 10;
              lcdupdate();
              pl=1;
              break;
            case 10:
              select = 100;
              lcdupdate();
              pl=1;
              break;
            case 100:
              select = 1;
              lcdupdate();
              pl=1;
              break;
            default:
               select = 1;
               lcdupdate();
               pl=1;
              break;
          }
        
      }


      if(digitalRead(inc)==HIGH && pl==0 && select == 100 ){
        position100++;
        pl=1;
        if(position100 == 4){
          position100 = 0;
        }
        
        lcdupdate();
      }

      if(digitalRead(inc)==HIGH && pl==0 && select == 10 ){
        position10++;
        pl=1;
        if(position1 == 10){
          position10 = 0;
        }

        lcdupdate();
      }

      if(digitalRead(inc)==HIGH && pl==0 && select == 1 ){
        position1++;
        pl=1;
        if(position1 == 10){
          position1 = 0;
        }
     
        lcdupdate();
      }


  }


  else if(setstate == 0){

    switch (position100) {
            case 0:
              digitalWrite(relay9, LOW);
              digitalWrite(relay10, LOW);
              break;

            case 1:
              digitalWrite(relay9, HIGH);
              digitalWrite(relay10, LOW);
              break;

            case 2:
              digitalWrite(relay9, LOW);
              digitalWrite(relay10, HIGH);
              break;

            case 3:
              digitalWrite(relay9, HIGH);
              digitalWrite(relay10, HIGH);
              break;            

            default:
              digitalWrite(relay9, LOW);
              digitalWrite(relay10, LOW);
              break;
            
          }

          switch (position10) {
            case 0:
              digitalWrite(relay5, LOW);
              digitalWrite(relay6, LOW);
              digitalWrite(relay7, LOW);
              digitalWrite(relay8, LOW);
              break;

            case 1:
              digitalWrite(relay5, HIGH);
              digitalWrite(relay6, LOW);
              digitalWrite(relay7, LOW);
              digitalWrite(relay8, LOW);
              break;

            case 2:
              digitalWrite(relay5, LOW);
              digitalWrite(relay6, HIGH);
              digitalWrite(relay7, LOW);
              digitalWrite(relay8, LOW);
              break;

            case 3:
              digitalWrite(relay5, HIGH);
              digitalWrite(relay6, HIGH);
              digitalWrite(relay7, LOW);
              digitalWrite(relay8, LOW);
              break;

            case 4:
              digitalWrite(relay5, LOW);
              digitalWrite(relay6, LOW);
              digitalWrite(relay7, HIGH);
              digitalWrite(relay8, LOW);
              break;

            case 5:
              digitalWrite(relay5, HIGH);
              digitalWrite(relay6, LOW);
              digitalWrite(relay7, HIGH);
              digitalWrite(relay8, LOW);
              break;

            case 6:
              digitalWrite(relay5, LOW);
              digitalWrite(relay6, HIGH);
              digitalWrite(relay7, HIGH);
              digitalWrite(relay8, LOW);
              break;

            case 7:
              digitalWrite(relay5, HIGH);
              digitalWrite(relay6, HIGH);
              digitalWrite(relay7, HIGH);
              digitalWrite(relay8, LOW);
              break;

            case 8:
              digitalWrite(relay5, LOW);
              digitalWrite(relay6, LOW);
              digitalWrite(relay7, LOW);
              digitalWrite(relay8, HIGH);
              break;

            case 9:
              digitalWrite(relay5, HIGH);
              digitalWrite(relay6, LOW);
              digitalWrite(relay7, LOW);
              digitalWrite(relay8, HIGH);
              break;
            

            default:
              digitalWrite(relay5, LOW);
              digitalWrite(relay6, LOW);
              digitalWrite(relay7, LOW);
              digitalWrite(relay8, LOW);
              break;
            
          }

    switch (position1) {
            case 0:
              digitalWrite(relay1, LOW);
              digitalWrite(relay2, LOW);
              digitalWrite(relay3, LOW);
              digitalWrite(relay4, LOW);
              break;

            case 1:
              digitalWrite(relay1, HIGH);
              digitalWrite(relay2, LOW);
              digitalWrite(relay3, LOW);
              digitalWrite(relay4, LOW);
              break;

            case 2:
              digitalWrite(relay1, LOW);
              digitalWrite(relay2, HIGH);
              digitalWrite(relay3, LOW);
              digitalWrite(relay4, LOW);
              break;

            case 3:
              digitalWrite(relay1, HIGH);
              digitalWrite(relay2, HIGH);
              digitalWrite(relay3, LOW);
              digitalWrite(relay4, LOW);
              break;

            case 4:
              digitalWrite(relay1, LOW);
              digitalWrite(relay2, LOW);
              digitalWrite(relay3, HIGH);
              digitalWrite(relay4, LOW);
              break;

            case 5:
              digitalWrite(relay1, HIGH);
              digitalWrite(relay2, LOW);
              digitalWrite(relay3, HIGH);
              digitalWrite(relay4, LOW);
              break;

            case 6:
              digitalWrite(relay1, LOW);
              digitalWrite(relay2, HIGH);
              digitalWrite(relay3, HIGH);
              digitalWrite(relay4, LOW);
              break;

            case 7:
              digitalWrite(relay1, HIGH);
              digitalWrite(relay2, HIGH);
              digitalWrite(relay3, HIGH);
              digitalWrite(relay4, LOW);
              break;

            case 8:
              digitalWrite(relay1, LOW);
              digitalWrite(relay2, LOW);
              digitalWrite(relay3, LOW);
              digitalWrite(relay4, HIGH);
              break;

            case 9:
              digitalWrite(relay1, HIGH);
              digitalWrite(relay2, LOW);
              digitalWrite(relay3, LOW);
              digitalWrite(relay4, HIGH);
              break;
            

            default:
              digitalWrite(relay1, LOW);
              digitalWrite(relay2, LOW);
              digitalWrite(relay3, LOW);
              digitalWrite(relay4, LOW);
              break;
            
          }

  }
  // lcd.setCursor(0,1);
  // lcd.print(position1);
  // lcd.print(position10);
  // lcd.print(position100);


}

void lcdupdate(){

  lcd.clear();
  lcd.setCursor(0,0);
  if(setstate == 0){
      lcd.print("Voltage");
    }
  else{
    lcd.print("Set Voltage");
  }


  lcd.setCursor(0,1);

    if(select == 100){
      lcd.print("-->");
    }
  lcd.print(position100);
    if(select == 100){
      lcd.print("<--");
    }

    if(select == 10){
      lcd.print("-->");
    }
  lcd.print(position10);
    if(select == 10){
      lcd.print("<--");
    }

    if(select == 1){
        lcd.print("-->");
      }
  lcd.print(position1);
    if(select == 1){
      lcd.print("<--");
    }


    

}


