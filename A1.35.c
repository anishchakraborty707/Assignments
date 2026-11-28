#include<stdio.h>
int main(){
    int a, t, s;

    printf("Enter your number:");
    scanf("%d", &a);
    s = 0;

    
    while (s>=0 && a!=0)
    {
        s = s + a%10;
        a = a/10;
        if (a==0 && s >= 10)
        {
            a = s;
            s = 0;
        }
        
    }
    printf("%d", s);

    
}