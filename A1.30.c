#include<stdio.h>
int main(){
    int a, num;
    printf("Enter your no. : ");
    scanf("%d", &a);

    num = 0;

    while (a != 0)
    {
        num = a%10 + num*10;
        a = a/10;

    }
    printf("Reverse of the given no. is: %d", num);


}