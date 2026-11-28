#include<stdio.h>
#include<string.h>
void length(char str[]){
    int i = 0;

    while(str[i]!='\0'){
        i = i + 1;
        

    }
    printf("%d", i);

}
int main(){
    char str[100];
    gets(str);
    length(str);
    


}