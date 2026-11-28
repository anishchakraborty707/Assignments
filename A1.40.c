#include<stdio.h>
int main(){
    int a = 0, s;
    do
    {
        printf("Enter your number:");
        scanf("%d", &s);
        if (s>= 0)
        {
            a = a + s;

        }
        else
        {
            printf("%d", a);

        }
        
        
    } while (s>= 0);
    
       
    
    
}
