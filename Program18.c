#include <stdio.h>
int main() {
    int a;
    int b;
    int c;
    printf("Enter first angle:");
    scanf("%d",&a);
    printf("Enter second angle:");
    scanf("%d",&b);
    printf("Enter third angle:");
    scanf("%d",&c);

    if(a+b+c==180){
        printf("Triangle");
    }
    else{
        printf("Not Triangle");
    }
    return 0;
}