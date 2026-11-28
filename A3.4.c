#include<stdio.h>
void intercha(int x, int y){
    int t;
    t = x;
    x = y;
    y = t;
    printf("Value of x is %d and value of y is %d", x, y);



}
int main(){
    int x, y;
    printf("Enter value of x and y:");
    scanf("%d \n%d", &x, &y);
    intercha(x, y);
    

}