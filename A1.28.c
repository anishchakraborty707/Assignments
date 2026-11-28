#include<stdio.h>

int power(int base, int exp){
    int res = 1;
    for (int i = 0; i < exp; i++)
    {
        res = res*base;

    }
    return res;

    
}

int main(){

    int a, num = 0, b, c, onum;
    printf("No.of digits to be entered:");
    scanf("%d", &c);
    printf("Enter your no. :");
    scanf("%d", &a);

    onum = a;
    

    while (a != 0)
    {
        b = a%10;
        num = num + power(b, c);
        a = a/10;

    }
    if (onum == num)
    {
        printf("armstrong");

    }
    else
    {
        printf("not armstrong");

    }
    
    
}