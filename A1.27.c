#include<stdio.h>
int main(){
    int x, p, i;

    

    printf("Enter a number:");
    scanf("%d", &x);
    if (x > 2)
    {
      for (int  i = 2; i < x; i++)
      {
        p = x%i;
        if (p == 0)
        {
            printf("The entered no. is composite");
            return 0;


        }
        

        else
        {
            printf("The entered no. is prime");
            return 0;

        }
        
      }
      
    }
    else if (x == 2)
    {
        printf("The entered no. is prime");
    
    }
    else
    {
        printf("The entered is neither prime nor composite");
    

    }
    

    return 0;

}