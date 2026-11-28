#include<stdio.h>
int main(){
    int a, b, s, ch;
    printf("Enter the nos.");
    scanf("%d\n %d", &a, &b);



    printf("1. Addition\n");
    printf("2. Subtraction\n");
    printf("3. division\n");
    printf("4. Multiplication\n");
    printf("5. Modulus");

    printf("Enter the operation to be performed");
    scanf("%d", &ch);



    switch (ch)
    {
    case 1:
        s = a + b;
        printf("%d", s);

        break;
    case 2:
        s = a - b;
        printf("%d", s);
        break;

    case 3:
        s = a/b;
        printf("%d", s);
        break;

    case 4:
        s = a * b;
        printf("%d", s);
        break;

    case 5 :
        s = a%b;
        printf("%d", s);
        break;
        

    
    default:
    printf("Not a correct operation");

        break;
    }


}