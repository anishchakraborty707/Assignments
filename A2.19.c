#include<stdio.h>
int main(){
    int arr[3][3], trr[3][3];

    printf("enter your matrix:");

    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &arr[i][j]);

        }
        
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (i!=j)
            {
                trr[i][j]=arr[j][i];

                
            }
            else
            {
                trr[i][j]=arr[i][j];

            }
            
            
        }
    }
        for (int i = 0; i < 3; i++)
        {
            for (int j = 0; j < 3; j++)
            {
                printf("%d", trr[i][j]);
                printf("\t");

                
            }
            printf("\n");

        }
        
        
    
    
    
    
}