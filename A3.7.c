#include<stdio.h>
int fact(int a){
     
     if (a == 0|| a==1)
     {
        return 1;

     }
     return a*fact(a-1);

     
}
int main(){
    int a, b, c;

    printf("Enter values of your nCr numbers");
    scanf("%d", &a);
    scanf("\n%d", &b);

    c = fact(a)/(fact(b)*fact(a-b));
    printf("Value is %d", c);


}