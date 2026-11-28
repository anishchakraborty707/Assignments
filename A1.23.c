#include<stdio.h>
int main(){
    int x, y;
    int p = 1;

    printf("Enter base and its exponent:");
    scanf("%d %d", &x, &y);
    
    for (int i = 1; i <= y; i=i+1)
    {
        p = p*x;

    }
    printf("The required result is %d\n", p);

    return 0;


}
    