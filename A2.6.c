#include<stdio.h>
int main(){
    int s = 0;

    for(int i = 1; i<= 4; i++)
    {
        for (int k = 1; k <= 4-i; k++)
        {
            printf("_");

        }
        
        for (int j = 1; j <= i; j++)
        {
            s = s*10 + 1;

            
        }
        printf("%d", s*s);
        printf("\n");

        
        
    }
}