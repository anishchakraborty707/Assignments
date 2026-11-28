#include<stdio.h>
int main(){
    int g, b, a, bo;
    printf("Enter your base salary");
    scanf("%d", &b);

    printf("Enter your allowances");
    scanf("%d\n", &a);

    printf("Enter your bonus amount");
    scanf("%d\n", &bo);

    g = b + a + bo;
    printf("Your gross salary amount will be: %d", g);
    return 0;


}