#include<stdio.h>
int main(){
    int arr[3][3], srr[3][3], frr[3][3];
    printf("enter your first matrice:");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &arr[i][j]);

        }
        
    }
     printf("enter your second matrice:");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            scanf("%d", &srr[i][j]);

        }
        
    }
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            frr[i][j]=arr[i][j] - srr[i][j];


        }
        
    }
for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%d", frr[i][j]);
            printf("\t");

            

        }
        printf("\n");
        
        
    }

    

}