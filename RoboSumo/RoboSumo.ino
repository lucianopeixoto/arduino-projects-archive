/*
  Projeto Arhte
  Robo de Sumo
  Luciano Peixoto
  Erik Ruas
 */

// Include
#include "pin_define.h"
#include "setup_define.h"

// Inicializando o Sistema
void setup() {
  Serial.begin (9600);
  Serial.print ("Comunicação serial iniciada\n"); 
  // Setando e inicializando os pinos:
  // Motores
  Serial.print ("Iniciando I/O..."); 
  pinMode (PIN_LMOTOR_T1, OUTPUT);
  digitalWrite (PIN_LMOTOR_T1, LOW);
  pinMode (PIN_LMOTOR_T2, OUTPUT);
  digitalWrite (PIN_LMOTOR_T2, LOW);
  pinMode (PIN_LMOTOR_R1, OUTPUT);
  digitalWrite (PIN_LMOTOR_R1, LOW);
  pinMode (PIN_LMOTOR_R2, OUTPUT);
  digitalWrite (PIN_LMOTOR_R2, LOW);
  pinMode (PIN_RMOTOR_T1, OUTPUT);
  digitalWrite (PIN_RMOTOR_T1, LOW);
  pinMode (PIN_RMOTOR_T2, OUTPUT);
  digitalWrite (PIN_RMOTOR_T2, LOW);
  pinMode (PIN_RMOTOR_R1, OUTPUT);
  digitalWrite (PIN_RMOTOR_R1, LOW);
  pinMode (PIN_RMOTOR_R2, OUTPUT);
  digitalWrite (PIN_RMOTOR_R2, LOW);
    
  // Sensores
  pinMode (PIN_CORNER_FL, INPUT);
  pinMode (PIN_CORNER_FR, INPUT);
  pinMode (PIN_CORNER_BL, INPUT);
  pinMode (PIN_CORNER_BR, INPUT);
  // Botões:
  pinMode (PIN_BUT_START, INPUT);
  pinMode (PIN_BUT_LEFT, INPUT);
  pinMode (PIN_BUT_RIGHT, INPUT);
  // 
  Serial.print ("OK\n");
}


// Loop Principal
void loop() {
  int modo, n;
  Serial.print ("Inicio do Loop Principal.\n");
  delay (5000);
  for(n=0; n<4; n++){
    movement ((MOV_LEFT_FW_3 + MOV_RIGHT_FW_3));
    delay (30);
    movement ((MOV_LEFT_FW_2 + MOV_RIGHT_FW_2));
    delay (300);
    movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
    delay (100);
    movement ((MOV_LEFT_FW_3 + MOV_RIGHT_BW_3));
    delay (70);
    movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
    delay (100);    
  }
  movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
  delay (2000);
  movement ((MOV_LEFT_FW_2 + MOV_RIGHT_BW_2));
  delay (1000);
  movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
  delay (100); 
  movement ((MOV_LEFT_BW_3 + MOV_RIGHT_FW_3));
  delay (1000);
  movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
  delay (100);  
  movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
  delay (2000);
  movement ((MOV_LEFT_FW_3 + MOV_RIGHT_FW_2));
  delay (2000);
  movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
  delay (100);
  movement ((MOV_LEFT_FW_2 + MOV_RIGHT_FW_3));
  delay (2000);
  movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
  delay (100);  
  movement ((MOV_LEFT_FW_3 + MOV_RIGHT_FW_3));
  delay (30);
  movement ((MOV_LEFT_FW_2 + MOV_RIGHT_FW_2));
  delay (1500);
  movement ((MOV_LEFT_BRAKE + MOV_RIGHT_BRAKE));
  delay (100);
  //modo = selectMode(0);
}

// movement
//
// Funcão de movimentação do robo;
// Recebe como argumento um Byte que identifica que tipo de movimento o robo deve fazer
int movement (byte mov){
  if ((mov & MOV_LEFT) == MOV_LEFT_BRAKE) { // Esquerda Freio
    Serial.print ("Esquerda Freio\n");
    digitalWrite (PIN_LMOTOR_R1, LOW);
    digitalWrite (PIN_LMOTOR_R2, LOW);
    digitalWrite (PIN_LMOTOR_T1, LOW);
    digitalWrite (PIN_LMOTOR_T2, LOW);
    }
  if ((mov & MOV_RIGHT) == MOV_RIGHT_BRAKE) { // Direita Freio
    Serial.print ("Direita Freio\n");
    digitalWrite (PIN_RMOTOR_R1, LOW);
    digitalWrite (PIN_RMOTOR_R2, LOW);
    digitalWrite (PIN_RMOTOR_T1, LOW);
    digitalWrite (PIN_RMOTOR_T2, LOW);
    }
  if ((mov & MOV_LEFT) == MOV_LEFT_FW_1) { // Esquerda Frente 1
    Serial.print ("Esquerda Frente 1\n");
    digitalWrite (PIN_LMOTOR_R1, HIGH);
    digitalWrite (PIN_LMOTOR_R2, HIGH);
    digitalWrite (PIN_LMOTOR_T1, HIGH);
    digitalWrite (PIN_LMOTOR_T2, LOW);
    }
  if ((mov & MOV_RIGHT) == MOV_RIGHT_FW_1) { // Direita Frente 1
     Serial.print ("Direita Frente 1\n");
    digitalWrite (PIN_RMOTOR_R1, HIGH);
    digitalWrite (PIN_RMOTOR_R2, HIGH);
    digitalWrite (PIN_RMOTOR_T1, HIGH);
    digitalWrite (PIN_RMOTOR_T2, LOW);
    }
  if ((mov & MOV_LEFT) == MOV_LEFT_BW_1) { // Esquerda Reverso 1
    Serial.print ("Esquerda Reverso 1\n");
    digitalWrite (PIN_LMOTOR_R1, HIGH);
    digitalWrite (PIN_LMOTOR_R2, HIGH);
    digitalWrite (PIN_LMOTOR_T1, LOW);
    digitalWrite (PIN_LMOTOR_T2, HIGH);
    }
  if ((mov & MOV_RIGHT) == MOV_RIGHT_BW_1) { // Direita Reverso 1
    Serial.print ("Direita Reverso 1\n");
    digitalWrite (PIN_RMOTOR_R1, HIGH);
    digitalWrite (PIN_RMOTOR_R2, HIGH);
    digitalWrite (PIN_RMOTOR_T1, LOW);
    digitalWrite (PIN_RMOTOR_T2, HIGH);
    }
  if ((mov & MOV_LEFT) == MOV_LEFT_FW_2) { // Esquerda Frente 2
    Serial.print ("Esquerda Frente 2\n");
    digitalWrite (PIN_LMOTOR_R1, HIGH);
    digitalWrite (PIN_LMOTOR_R2, LOW);
    digitalWrite (PIN_LMOTOR_T1, HIGH);
    digitalWrite (PIN_LMOTOR_T2, LOW);
    }
  if ((mov & MOV_RIGHT) == MOV_RIGHT_FW_2) { // Direita Frente 2
    Serial.print ("Direita Frente 2\n");
    digitalWrite (PIN_RMOTOR_R1, HIGH);
    digitalWrite (PIN_RMOTOR_R2, LOW);
    digitalWrite (PIN_RMOTOR_T1, HIGH);
    digitalWrite (PIN_RMOTOR_T2, LOW);
    }
  if ((mov & MOV_LEFT) == MOV_LEFT_BW_2) { // Esquerda Reverso 2
    Serial.print ("Esquerda Reverso 2\n");
    digitalWrite (PIN_LMOTOR_R1, HIGH);
    digitalWrite (PIN_LMOTOR_R2, LOW);
    digitalWrite (PIN_LMOTOR_T1, LOW);
    digitalWrite (PIN_LMOTOR_T2, HIGH);
    }
  if ((mov & MOV_RIGHT) == MOV_RIGHT_BW_2) { // Direita Reverso 2
    Serial.print ("Direita Reverso 2\n");
    digitalWrite (PIN_RMOTOR_R1, HIGH);
    digitalWrite (PIN_RMOTOR_R2, LOW);
    digitalWrite (PIN_RMOTOR_T1, LOW);
    digitalWrite (PIN_RMOTOR_T2, HIGH);
    }
  if ((mov & MOV_LEFT) == MOV_LEFT_FW_3) { // Esquerda Frente 3
    Serial.print ("Esquerda Frente 3\n");
    digitalWrite (PIN_LMOTOR_R1, LOW);
    digitalWrite (PIN_LMOTOR_R2, LOW);
    digitalWrite (PIN_LMOTOR_T1, HIGH);
    digitalWrite (PIN_LMOTOR_T2, LOW);
    }
  if ((mov & MOV_RIGHT) == MOV_RIGHT_FW_3) { // Direita Frente 3
    Serial.print ("Direita Frente 3\n");
    digitalWrite (PIN_RMOTOR_R1, LOW);
    digitalWrite (PIN_RMOTOR_R2, LOW);
    digitalWrite (PIN_RMOTOR_T1, HIGH);
    digitalWrite (PIN_RMOTOR_T2, LOW);
    }
  if ((mov & MOV_LEFT) == MOV_LEFT_BW_3) { // Esquerda Reverso 3
    Serial.print ("Esquerda Reverso 3\n");
    digitalWrite (PIN_LMOTOR_R1, LOW);
    digitalWrite (PIN_LMOTOR_R2, LOW);
    digitalWrite (PIN_LMOTOR_T1, LOW);
    digitalWrite (PIN_LMOTOR_T2, HIGH);
    }
  if ((mov & MOV_RIGHT) == MOV_RIGHT_BW_3) { // Direita Reverso 3
    Serial.print ("Direita Reverso 3\n");
    digitalWrite (PIN_RMOTOR_R1, LOW);
    digitalWrite (PIN_RMOTOR_R2, LOW);
    digitalWrite (PIN_RMOTOR_T1, LOW);
    digitalWrite (PIN_RMOTOR_T2, HIGH);
    }
}


// selectMode
//
// Funcão para selecionar o modo de operação do robô.
int selectMode(int modo){
  movement (MOV_LEFT_BRAKE | MOV_RIGHT_BRAKE);
  // Loop de seleção:
  while (!digitalRead (PIN_BUT_START)){  // Enquando o botão START não for precionado executa esse loop
    writeNum (modo);                     // Atualiza o display
    if (digitalRead (PIN_BUT_LEFT)){     // Caso o Botão LEFT seja pressionado...
      modo --;
      if (modo == -1) modo = 9;
      delay (500);
    } 
    if (digitalRead (PIN_BUT_RIGHT)){    // Caso o Botão RIGHT seja pressionado...
      modo ++;
      if (modo == 10) modo = 0;
      delay (500);
    }
  }
  return modo;
}


// writeNum
//
// Função que mostra o número no display de segmentos atualizando as saídas refente aos pinos corretos.
void writeNum (int id) {
  int n;
  switch (id){
    case 0 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_D, HIGH);
      digitalWrite (PIN_DISP_E, HIGH);
      digitalWrite (PIN_DISP_F, HIGH);
      break;
    
    case 1 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      break;
    
    case 2 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_D, HIGH);
      digitalWrite (PIN_DISP_E, HIGH);
      digitalWrite (PIN_DISP_G, HIGH);
      break;
      
    case 3 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_D, HIGH);
      digitalWrite (PIN_DISP_G, HIGH);
      break;
    
    case 4 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_F, HIGH);
      digitalWrite (PIN_DISP_G, HIGH);
      break;
      
    case 5 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_D, HIGH);
      digitalWrite (PIN_DISP_F, HIGH);
      digitalWrite (PIN_DISP_G, HIGH);
      break;  
      
    case 6 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_D, HIGH);
      digitalWrite (PIN_DISP_E, HIGH);
      digitalWrite (PIN_DISP_F, HIGH);
      digitalWrite (PIN_DISP_G, HIGH);
      break;
      
    case 7 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_F, HIGH);
      break;
    
    case 8 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_D, HIGH);
      digitalWrite (PIN_DISP_E, HIGH);
      digitalWrite (PIN_DISP_F, HIGH);
      digitalWrite (PIN_DISP_G, HIGH);
      break;
      
    case 9 :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      digitalWrite (PIN_DISP_A, HIGH);
      digitalWrite (PIN_DISP_B, HIGH);
      digitalWrite (PIN_DISP_C, HIGH);
      digitalWrite (PIN_DISP_D, HIGH);
      digitalWrite (PIN_DISP_F, HIGH);
      digitalWrite (PIN_DISP_G, HIGH);
      break;
      
    default :
      for (n=PIN_DISP_G; n<=PIN_DISP_DOT; n++){
        digitalWrite (n, LOW);
      }   
      break;
  }
}


