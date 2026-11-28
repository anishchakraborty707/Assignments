#include<stdio.h>
int main(){
    int p,a;
    printf("Enter the no.of terms to be shown:");
    scanf("%d", &a);
    p = 1;

    for (int i = 1; i <= a; i++)
    {
        p = i*i;
        printf("%d\t", p);


        
    }
    return 0;

}