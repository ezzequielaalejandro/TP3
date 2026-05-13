#include "seg7.h"

int est7seg [16] [7] = {
    {1,1,1,1,1,1,0}, //0
    {0,1,1,0,0,0,0}, //1
    {1,1,0,1,1,0,1}, //2
    {1,1,1,1,0,0,1}, //3
    {0,1,1,0,0,1,1}, //4
    {1,0,1,1,0,1,1}, //5
    {1,0,1,1,1,1,1}, //6
    {1,1,1,0,0,0,0}, //7
    {1,1,1,1,1,1,1}, //8
    {1,1,1,0,0,1,1}, //9
    {1,1,1,0,1,1,1}, //A
    {0,0,1,1,1,1,1}, //B
    {1,0,0,1,1,1,0}, //C
    {1,1,1,1,1,1,0}, //D
    {1,0,0,1,1,1,1}, //#
    {1,0,0,1,1,1,1}, //*

};
//   a b c d e f g

void seg7_init (int a, int b,int c, int d,int e, int f,int g){
    int pines [7] = {a,b,c,d,e,f,g};
     RCC ->  APB2ENR |= RCC_APB2ENR_IOPBEN;
    for(int i =0; i<7; i++){
        if(pines [i] < 8){
            GPIOB -> CRL &= ~(0xF << (pines[i] * 4));  //VEO SI ES EN CRL O EN CRH
            GPIOB -> CRL |= (0x1 << (pines[i] * 4));
        }else{
            GPIOB -> CRH &= ~(0xF << ((pines[i] % 8)* 4));
            GPIOB -> CRH |= (0x1 << ((pines[i] % 8) * 4));
        }
    }

}

void seg7 (int a, int b,int c, int d,int e, int f,int g, char num){
 
  int pines [7] = {a,b,c,d,e,f,g};
  int numInt;
  if(num=='1') numInt=1;
  if(num=='2') numInt=2;
  if(num=='3') numInt=3;
  if(num=='4') numInt=4;
  if(num=='5') numInt=5;
  if(num=='6') numInt=6;
  if(num=='7') numInt=7;
  if(num=='8') numInt=8;
  if(num=='9') numInt=9;
  if(num=='A') numInt=10;
  if(num=='B') numInt=11;
  if(num=='C') numInt=12;
  if(num=='D') numInt=13;
  if(num=='#') numInt=14;
  if(num=='*') numInt=15;

  for(int i = 0; i<7; i ++){
    if(est7seg [numInt] [i]){
        GPIOB -> BSRR |= (1 << (pines[i]));
    }else{
        GPIOB -> BSRR |= (1 << (pines[i] + 16));
    } 
  }

}
