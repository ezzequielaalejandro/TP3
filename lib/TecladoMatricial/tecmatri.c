#include "tecmatri.h"
char filas [4] = {1,2,3,4};
char columnas [4] = {5,6,7,8};

char teclas [4] [4] = {
    {'1', '2', '3', 'A'}, 
    {'4', '5', '6', 'B'},
    {'7', '8', '9', 'C'}, 
    {'*', '0', '#', 'D'}, 

};

void tecmatri_init (int f0, int f1, int f2, int f3, int c0, int c1, int c2, int c3){
 int pines [8] = {f0,f1,f2,f3,c0,c1,c2,c3};
 RCC -> APB2ENR |= RCC_APB2ENR_IOPAEN;
     for(int i =0; i<8; i++){
        if(filas [i] < 8){
            GPIOA -> CRL &= ~(0xF << (filas[i] * 4));  
            GPIOA -> CRL |= (0x1 << (filas[i] * 4));
        }else{
            GPIOA -> CRH &= ~(0xF << ((filas[i] % 8)* 4));
            GPIOA -> CRH |= (0x1 << ((filas[i] % 8) * 4));
        }
    }
     for(int i =0; i<8; i++){
        if(columnas [i] < 8){
            GPIOA -> CRL &= ~(0xF << (columnas[i] * 4));  
            GPIOA -> CRL |= (0x8 << (columnas[i] * 4));
        }else{
            GPIOA -> CRH &= ~(0xF << ((columnas[i] % 8)* 4));
            GPIOA -> CRH |= (0x8 << ((columnas[i] % 8) * 4));
        }
    }

}
char tecmatri (int f0, int f1, int f2, int f3, int c0, int c1, int c2, int c3){
int filas [4] = {f0,f1,f2,f3};
int columnas [4] = {c0,c1,c2,c3};
for(int i =0; i<4; i++){
GPIOA -> BSRR |= (1 << (filas[i]));
}
 for(int i = 0; i<4; i ++){
    GPIOA -> BSRR |= (1 << (filas[i] + 16));
    for (int j = 0; j<4; j++){
        if(GPIOA -> IDR & (1<< columnas[j])==0){
            return teclas[i][j];
    }
    }
    GPIOA -> BSRR |= (1 << (filas[i]));
}
}