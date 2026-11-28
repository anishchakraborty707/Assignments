#include<stdio.h>
int main(){
    int i, j, temp, n, arr[20];
    printf("Enter the no.of elements to be entered:");
    scanf("%d", &n);
    printf("Enter the elements:");
    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n-1; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            if (arr[j]<arr[i])
            {
                temp = arr[i];
                arr[i]=arr[j];
                arr[j]=temp;

            }
            
        }
        
    }
    for (int i = 0; i < n; i++)
    {
        printf("%d\t", arr[i]);

    }
    
    

}