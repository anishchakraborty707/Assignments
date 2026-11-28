#include<stdio.h>
int main(){
int n, p;


printf("Enter a number:");
scanf("%d", &n);
for (int i = 1; i <= 10; i++)
{
    p = n * i;
    printf("n x %d = %d", i, p);

}
return 0;

}