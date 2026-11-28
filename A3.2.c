#include<stdio.h>
void palindrome(int a){
    int s, temp;
    s=0;
    temp=a;

    do
    {
         s= s*10 + a%10;
         a = a/10;

    } while (a!=0);
    if (s==temp)
    {
        printf("The number is palindrome") ;

    }
    else
    {
        printf("The number is not palindrome");

    }



    
}
int main(){
    int a;
    printf("enter your number:");
    scanf("%d", &a);
    palindrome(a);

}