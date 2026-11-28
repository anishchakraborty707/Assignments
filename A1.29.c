#include<stdio.h>
int main(){
    int a, num, onum;

    printf("Enter your num: ");
    scanf("%d", &a);

    num = 0;
    onum = a;

    while (a != 0)
    {
        num = a%10 + num * 10;
        a = a /10;

    }
   if (num == onum)
   {
    printf("Entered no. is palindrom. ");

   }
   else
   {
    printf("Entered no. is not palindrom. ");
    
   }
   
    
    

}