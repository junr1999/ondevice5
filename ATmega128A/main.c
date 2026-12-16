
#include <avr/io.h>
#include <util/delay.h>


int main(){
    DDRD = 0xff; // Set PORTD as output
    while (1){
            double time1 = 0;
            
            for(int j = 0; j < 6; j++){
                PORTD |= (5 << j);
                for(int i = 0; i<j; i++){
                _delay_ms(50);
                }
                
                PORTD &= ~(5 << j); 

            }
            for(int j = 5; j >= 0; j--){
                PORTD |= (5 << j);                 
                for(int i = j; i>=j; i--){
                _delay_ms(50);
                }
                
                PORTD &= ~(5 << j); 
            }
                        
        
       
    }

 





    
}
