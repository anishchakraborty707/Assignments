#include<stdio.h>
int main(){
    int arr[10], odd=0, even=0;
    printf("Enter your numbers:");

    for (int i = 0; i < 10; i++)
    {
        scanf("%d", &arr[i]);
        if (arr[i]%2 == 0)
        {
            even = even +1;

        }
        else{
            odd = odd + 1;

        }
    }
    printf("No.of odd integer is %d and even is %d", odd, even);

}