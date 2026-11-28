#include<stdio.h>
int main(){
    int a, b, c;
    printf("Enter three nos.:");
    scanf("\n%d \n%d \n%d", &a, &b, &c);
    a> b && a>c?printf("greatest is %d", a):(b > a && b>c?printf("greatest is %d", b):printf("greatest is %d", c));
    

}