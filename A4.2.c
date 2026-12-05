#include<stdio.h>
int main(){
     int arr1[]={5,2,3,1,4}, arr2[10];
    int* p;
    int* q;

    q = arr2;

    p = arr1;
    for (int i = 0; i < 5; i++)
    {
        *(q+i)=*(p+4-i);

    }
    printf("Array 2 is:");
    
    for (int i = 0; i < 5; i++)
    {
        printf("%d\t", *(q+i));

    }
    

    

}
