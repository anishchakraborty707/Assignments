#include<stdio.h>
#include<stdlib.h>
int main(){
      int a, b, c, max1, max2;
printf("Enter three nos. :");
scanf("%d \n%d \n%d", &a, &b, &c);

max1= (a + b + abs(a - b))/2;

max2 = (c + max1 + abs(c - max1))/2;

printf("Greatest no. is %d", max2);
return 0;


}