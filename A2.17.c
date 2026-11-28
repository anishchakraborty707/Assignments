#include<stdio.h>
int main(){
    int arr[3][3], max, min;


    printf("Enter your array:");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &arr[i][j]);

        }
        
    }
    max = arr[1][1];
    min = arr[1][1];


    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (arr[i][j]>max)
            {
                max = arr[i][j];
                

                
            }
            if (arr[i][j]<min)
            {
                min = arr[i][j];
            }
            
            

        }
        
    }
    printf("%d", max);
    printf("\n%d", min);
    
    
    
}