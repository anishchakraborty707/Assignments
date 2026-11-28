#include<stdio.h>
int main(){
    int arr[10], n, t;
    printf("enter no.of elemts to be entered");
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &arr[i]);

    }
    if (n%2==0)
    {
        for (int i = 1; i <= n/2; i++)
        {
            t= arr[i];
            arr[i]= arr[n-i+1];
            arr[n-i+1]=t;


        }
        t=0;
        
    }
    else
    {
        for (int i = 1; i <= (n-1)/2; i++)
        {
            t = arr[i];
            arr[i]= arr[n-i +1];
            arr[n-i+1]=t;

        }
        t=0;

        
    }
    for (int i = 1; i <= n; i++)
    {
        printf("%d\t", arr[i]);

    }
    
    
    
    
}