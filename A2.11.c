#include<stdio.h>
int main(){
    int arr[20], n,  max= 0, smax = 0, temp;
    printf("Enter no.of nos to be entered:");
    scanf("%d", &n);
    printf("Enter your numbers:");
    for (int i = 0; i < n; i++)
    {
         scanf("%d",&arr[i]);

    }
    for (int i = 0; i < n-1; i++)
    {
        for(int j=0; j <n-i-1; j++){
            if (arr[j]>arr[j+1])
            {
                temp = arr[j+1];
                arr[j+1]  = arr[j];
                arr[j]=temp;

            }
            
        }
        max = arr[n-1];
        smax = arr[n-2];
       

    }
     printf("max element is %d", max);
        printf("sec max element is %d\n", smax);
    
    
    
        
    
    
}