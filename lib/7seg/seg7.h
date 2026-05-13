#ifndef seg7_H
#define seg7_H


#include "stm32f103xb.h"

void seg7_init (int a, int b,int c, int d,int e, int f,int g);      //  SIRVE PARA ASIGNAR EL TIPO DE PIN A CADA UNO
void seg7 (int a, int b,int c, int d,int e, int f,int g, char num); //SIRVE PARA ASIGNAR un valor a CADA PIN DEL 7SEG EN LA STM32 (PONE EL NUMERO)

#endif