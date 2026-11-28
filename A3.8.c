#include<stdio.h>
int max(int arr[], int n){
    int temp;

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
    printf("%d", arr[n-1]);
    

    


}
int main(){
    int arr[100], n;

    printf("Enter no.of elements to be entered:");
    scanf("%d", &n);
    printf("Enter your elements");

    for (int i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);

    }
    max(arr, n);


    

}