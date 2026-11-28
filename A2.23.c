#include<stdio.h>
int main(){
    int arr[20], n, temp, frr[20], sum =0;



    printf("Enter no.of elements to be entered:");
    scanf("\n%d", &n);

    printf("enter ur array:");
    for (int i = 1; i <= n; i++)
    {
        scanf("%d", &arr[i]);

    }
    printf("Enter the element to be searched:");
    scanf("\n%d", &temp);
    for (int i = 1; i <= n; i++)
    {
        if (arr[i]==temp)
        {
            sum = sum +1;
            int j=1;
           i = frr[j];
           j++;



        }
       
      if (sum!=0){
        printf("the element was found in positions:");
        for (int i = 1; i <= sum ; i++)
        {
             printf("%d\n", frr[i]);
        }
        
    
      }
                        
      
     
        
      
        
    }

    

    


}