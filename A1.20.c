#include<stdio.h>
int main(){
    float a,b,s;
    int o;

    printf("Enter the nos. :");
    scanf("%f %f", &a, &b);
    printf("1. Addition\n 2. Subtraction\n 3. Multiplication\n 4. Division.");
    printf("Enter the operation to be performed:");
    scanf("%d", &o);

    switch (o)
    {
    case 1:
         s = a + b;
         printf("Sum is %f", s);

        break;
    case 2:
        s = a - b;
        printf("difference is %f", s);
        break;

    case 3:
        s = a*b;
        printf("product is %f", s);
        break;

    case 4:
        s = a/b;
        printf("quotient is %f", s);
        break;

    
    default:
    printf("Invalid operation entered.");

        break;
    }
return 0;

}