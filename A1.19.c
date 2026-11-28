#include<stdio.h>
int main(){
    char ch;
    printf("Enter a letter:");
    scanf("%c", &ch);
    ch>'a' && ch < 'z'?printf("Entered letter is in small cap format"):printf("Entered letter is in large cap format");
    

}