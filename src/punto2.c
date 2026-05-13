#include "seg7.h"
#include "tecmatri.h"
#include "string.h"


int main (void){

tecmatri_init (0,1,2,3,4,5,6,7);
seg7_init (11,10,5,6,7,8,9);
    

    while (1) {
      char num = tecmatri(0,1,2,3,4,5,6,7);
      if(num != 'x') seg7 (11, 10, 5, 6, 7, 8, 9, num);

    }
    }