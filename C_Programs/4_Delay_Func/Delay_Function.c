#include <stdio.h>

/* Create a Delay Function */
void Delay_Func(unsigned int Delay);

int main()
{
    unsigned int Delay; 
    
    printf("Delay Started\n");
    
    Delay = 1000000000;
    
    Delay_Func(Delay);
    
    printf("Delay finished\n");

    return 0;
}

/* Create a Delay Function */
void Delay_Func(unsigned int Delay)
{
    volatile int Iter;
    
    for(Iter = 0 ; Iter < Delay;Iter++)
    {
        
    }
}
