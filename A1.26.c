#include<stdio.h>
int main(){
    int a, s, o;
    s = 0;
    o = 0;


    printf("Enter a no. greater than 1 :");
    scanf("%d", &a);

        for (int i = 0; i < a; i = i + 2)
        {
            s = s + i;
            printf("Sum of even nos. is %d", s);

        }
        for (int i = 3; i < a; i= i + 2)
        {
            o = o + i;
            printf("Sum of odd nos. is %d", o);

        }
        
        
    
    
}