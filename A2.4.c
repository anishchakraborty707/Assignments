#include<stdio.h>
int main(){
    for (int i = 1; i < 6; i++)
    {
        for (int j = 1; j <= 5-i; j++)
        {
            printf("_");
        }
        for (int k = 1; k <= i; k++)
        {
            printf("%c", i+64);
        }
        printf("\n");

    }
    
}