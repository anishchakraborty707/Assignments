#include<stdio.h>
#include<ctype.h>
void vowel(char c){
    if (c=='A'|| c == 'E'|| c == 'I'|| c == 'O'|| c =='U')
    {
        printf("%c is a vowel", c);

    }
    else{

        printf("%c is not a vowel", c);

    }
    

}
int main(){
char c;
printf("Enter your alphabet:");
scanf("%c", &c);

c = toupper(c);
vowel(c);


}