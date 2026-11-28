#include<stdio.h>
int main(){
    int a;
    printf("Enter your number: ");
    scanf("%d", &a);

    for (int i = 1; i <= a; i++)
    {
        if (a%i == 0)
        {
            printf("%d\t", i);

        }
        
    }
    
}