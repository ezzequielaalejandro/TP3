#include "stm32f103xb.h"
#include "tecmatri.h"
#include "seg7.h"
#include "string.h"

int esp_ing = 6;
int ind = 0;

int main (void) {
    
    
    tecmatri_init (0, 1, 2, 3, 4, 5, 6, 7);
    seg7_init(3, 4, 5, 6, 7, 8, 9);

    
    while (1){
        
        char correcta [] = "1908";     
        
        char ingreso [esp_ing]; 
        
        char num =  tecmatri(0, 1, 2, 3, 4, 5, 6, 7);

       seg7(3, 4, 5, 6, 7, 8, 9, num);

       
       if(num == '#'){  
        
        ingreso [ind] = '\0';  
        
        if (strcmp(ind, correcta) == 0) {
            
          
        }else{
            
        
        }
        
        memset(ingreso, 0, sizeof (ingreso));       

        indice = 0;  

    }else{

        if(ind < (esp_ing - 1)){ 

            ingreso [ind] = num; 

            ind ++;
        }
    }
}
}