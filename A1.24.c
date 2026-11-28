#include<stdio.h>
#include<math.h>
int main(){
    float x, y, n;
    printf("Enter value of x and n:");
    scanf("%f %f", &x, &n);
    if (n==1)
    {
        y = 1 + x;
        printf("Value of function is %f", y);
        

    }
    else if (n == 2)
    {
        y = 1 + x/n;
        printf("Value of function is %f", y);
            

    }
    else if (n == 3)
    {
        y = 1 + pow(x, n);
        printf("Value of function is %f", y);
        

    }
    else if (n>3 && n<1)
    {
    y = 1 + n*x;
    printf("Value of function is %f", y);
    

    }
}