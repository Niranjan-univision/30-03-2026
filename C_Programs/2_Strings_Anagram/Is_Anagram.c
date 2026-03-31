/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char Str1[] = "abc";
    
    char Str2[] = "cab";
    
    char *Ptr_Str1 = Str1;
    
    char *Ptr_Str2 = Str2;
    
    int Count_Of_Var[256] = {0};
    
    
    while(*Ptr_Str1)
    {
        Count_Of_Var[*Ptr_Str1]++;
        Ptr_Str1++;
    }
    
    while(*Ptr_Str2)
    {
        Count_Of_Var[*Ptr_Str2]--;
        Ptr_Str2++;
    }
    
    for(int i = 0; i < 256; i++)
    {
        if(Count_Of_Var[i] != 0)
        {
            printf("Strings are not Anagram\n");
            break;
        }
        
        else
        {
            printf("Strings  are Anagram\n");
            break;
            
        }
        
        
    }
    

    return 0;
}
