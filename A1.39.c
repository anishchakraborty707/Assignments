#include<stdio.h>
int factorial(int a){
    int b;
    b = 1;


    for (int i = 1; i <= a ; i++)
    {
        b = b*i;

    }
    return b;
    

}

int main(){
    
    float s;
    int a;

    printf("Enter no.of terms required: ");
    scanf("%d", &a);
    
    s = 0;

    for (int i = 1; i <= a; i++)
    {
        s =(float) i/factorial(i) + s;

    }
    printf("%f", s);


}