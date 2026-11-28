#include<stdio.h>
int main(){
    int arr[3][3], srr[3][3], frr[3][3], temp;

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
    temp = 0;

    for (int i = 0; i < 3; i++)
    {
        for(int j=0; j < 3; j++)
        {

        for (int k = 0; k < 3; k++)
        {
            temp = temp + arr[i][k]*srr[k][j];

        }
        frr[i][j]=temp;
        temp = 0;

        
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