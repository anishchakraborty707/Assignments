#include<stdio.h>
int main(){
    int a, s;
    printf("Enter your number:");
    scanf("%d", &a);


    s = 0;

    while (a != 0)
    {
        s = a%10 + s;
        a = a/10;

    }
    printf("sum of digits is : %d", s);


}