#include<stdio.h>
int even_odd(int a){
    if (a%2==0)
    {
        return 1;

    }
    else
    {
        return 0;

    }
}
    int main(){
        int a, s;

      

        printf("\nEnter your number:");
        scanf("%d", &a);
        s = even_odd(a);
        if (s==1)
        {
            printf("The number is even");
        }
        
        else
        {
            printf("The number is odd");
        }
        




    }
    
    

