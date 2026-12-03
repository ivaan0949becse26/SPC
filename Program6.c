#include <stdio.h>
int main() {
    int a;
    int b;
    int c;
    printf("enter a");
    scanf("%d",&a);
    printf("enter b");
    scanf("%d",&b);
    printf("enter c");
    scanf("%d",&c);

    printf("the sum of three numbers is %d",a+b+c);
    printf("\n the average of three numbers is %d",(a+b+c)/3);

    return 0;
}