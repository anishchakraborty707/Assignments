#include<stdio.h>
int main(){
    int arr[3][3], R=0;

    printf("Enter the elements:");
    for (int i = 0; i < 3; i++)
    {
       for (int j = 0; j < 3; j++)
       {
        scanf("%d", &arr[i][j]);

       }
       
    }
    for (int i = 0; i < 3; i++)
    {
        
            for (int j = 0;j < 3; j++)
            {
                R = R + arr[i][j];

            }
            printf("Sum of row %d is %d", i+1, R);
            R=0;
            

            
        
        
    }
    
    
}