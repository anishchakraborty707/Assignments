#include<stdio.h>
int main(){
    int a,b,c,d,e,s;
    printf("Enter the marks of your five subjects out of 100 individually:");
    scanf("\n%d", &a);
    scanf("\n%d", &b);
    scanf("\n%d", &c);
    scanf("\n%d", &d);
    scanf("\n%d", &e);
    s = (a+b+c+d+e)*100/500;
    if (s >= 90 && s <= 100)
    {
        printf("Acquired grade is A");
        return 0;

    }
    else if (s >= 80 && s <= 90)
    {
        printf("Acquired grade is B");
        return 0;

    }
    else if (s >= 70 && s <= 80)
    {
        printf("Acquired grade is C");
        return 0;

        
    }
    else if (s >= 60 && s <= 70)
    {
        printf("Acquired grade is D");
        return 0;

    }
    else if (s >= 50 && s <= 60)
    {
        printf("Acquired grade is E");
        return 0;

    }
    else
    {
        printf("F");
        return 0;


    }

    
    
    
    

}