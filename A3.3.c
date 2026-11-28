#include<stdio.h>
int power(int a, int n){
    int s;
    s = 1;

    for (int i = 0; i < n ; i++)
    {
        s = s*a;

    }
    return s;

    
}

void armstrong(int a, int n){
    int s;
    int t;
    t = a;

    s = 0;
    do
    {
         s = power(a%10, n) + s;
         a= a/10;


    } while (a>0);
    if (s==t)
    {
        printf("%d is an armstrong no.",t);

    }
    else
    {
        printf("%d is not an armstrong no.", t);

    }
}
    
    int main(){

        int a, n;
        printf("Enter the no.of digits to be entered:");
        scanf("%d", &n);
        printf("Enter your number");
        scanf("%d", &a);
        armstrong(a, n);

    }
    
    
    

