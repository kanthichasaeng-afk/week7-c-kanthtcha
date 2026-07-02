#include <stdio.h>
int main(){
    int a=25, b=5,c=10;

    printf("a + b = %d\n", a+b);//30
    printf("a - b = %d\n", a-b);//20
    printf("a * b = %d\n", a*b);//125
    printf("a / b = %d\n", a/b); //5
    printf("a %% b = %d\n", a%b); //0
    printf("+a = %d\n", +a);     //25
    printf("-a = %d\n", -a);     //-25
    printf("a++ = %d\n", a++);   //25
    printf("a-- = %d\n", a--);   //26
    printf("++c = %d\n", ++c);   //11
    printf("--c = %d\n", --c);   //10j
    return 0;
}