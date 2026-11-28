#include<stdio.h>
void prime(int a)
{
    int p;

    

    if (a > 2)
    {
      for (int  i = 2; i < a; i++)
      {
        p = a%i;
        if (p == 0)
        {
           
            printf("0");



        }
        

        else
        {
           
          printf("1");


        }
        
      }
      
    }
    else if (a == 2)
    {
         printf("1");

    
    }

}
int main(){
    int a;
    printf("Enter your number:");
    scanf("%d", &a);
    prime(a);

}