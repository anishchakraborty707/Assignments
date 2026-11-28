#include<stdio.h>
int main(){
    int arr[10], sum = 0;

    printf("Enter elemets:");
    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
        sum = sum + arr[i];


    }
    printf("The sum of elemts is: %d", sum);
    
}