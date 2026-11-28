#include<stdio.h>
int main(){
    int a, b;
    printf("Enter no.of terms required: ");
    scanf("%d", &a);
    b = 1;

    for (int i = 1; i <= a; i++)
    {
        printf("%d\t", b);

        b = b + 2;

    }
    
}