/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

/* Function Prototypes */
void set_bit(unsigned int *Num, int Pos);

void clear_bit(unsigned int *Num, int Pos);

void toggle_bit(unsigned int *Num, int Pos);

void print_bit(unsigned int num);


int main()
{
    unsigned int Num = 0;
    printf("Intial : ");
    print_bit(Num);
    
    /* Setting the bit At the Position 1 */
    set_bit(&Num,1);
    printf("After Setting a Bit : ");
    print_bit(Num);
    
    /* Clearing the bit At the Psoition 1 */
    clear_bit(&Num,1);
    printf("After Clearing the Bit : ");
    print_bit(Num);
    
    
    /* Toggling the bit At the Position 1 */
    toggle_bit(&Num,1);
    printf("After Toggling: ");
    print_bit(Num);

    return 0;
}

void set_bit(unsigned int *Num, int Pos)
{
    *Num |= (1U << Pos);
}

void clear_bit(unsigned int *Num, int Pos)
{
    *Num &= ~(1U << Pos);
}

void toggle_bit(unsigned int *Num, int Pos)
{
    *Num ^= (1U << Pos);
}

void print_bit(unsigned int num)
{
    for(int i = 7 ; i >=0 ; i--)
    {
        printf("%d",(num >> i)&1);
    }
    printf("\n");
}
