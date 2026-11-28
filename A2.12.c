#include<stdio.h>
int main(){
    int arr[10], srr[10], trr[10];

    printf("Enter elements of first array");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);

    }
    printf("Enter elemts of second array");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &srr[i]);

    }
    for (int i = 0; i < 10; i++)
    {
        trr[i]= arr[i] + srr[i];

    }
    printf("Final array is :");
    
    for (int i = 0; i < 10; i++)
    {
        printf("%d", trr[i]);

    }
    
    
    
}