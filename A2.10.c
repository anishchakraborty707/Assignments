#include<stdio.h>
int main(){
    int arr[10], pos=0, neg=0, zeros=0;

    printf("Enter your numbers:");
    for(int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
      
        if (arr[i]>0)
        {
            pos = pos +1;

        }
        else if (arr[i]<0)
        {
            neg = neg +1;

        }
        else{
         zeros = zeros +1;

        }
        
    
    
    }
    printf("Positive nos:%d\n negative nos:%d\n no.of zeros:%d", pos, neg, zeros);


}