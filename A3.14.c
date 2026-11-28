#include<stdio.h>
int strlen(char arr[]){
    int i=0;
    int j=0;
    while(arr[i]!=0){
        i++;

        j++;

    }
    return j;

}
int main(){
    char arr[]="goofy";

    int s;
    s = strlen(arr);
    printf("%d", s);
    





}