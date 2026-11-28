#include<stdio.h>
int main(){
    int p, q, r, s;
    p = 0;
    printf("%d", p);

    q = 1;
    printf("%d\n", q);

    r = p + q;
    printf("%d\n", r);

    s = 1;


for ( int i = 0; i <= 10; i++)
{
    s = r + s;
    printf("%d\n", s);

    r = r + s;
    printf("%d\n", r);
   
}
return 0;


   
}