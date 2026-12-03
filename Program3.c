#include <stdio.h>
int main() {
    int a;
    printf("enter the length");
    scanf("%d",&a);
    int b;
    printf("enter the breadth");
    scanf("%d",&b);
    printf("area of rectangle is %d",a*b);
    printf("\nperimeter of rectangle is %d",2*(a+b));
    return 0;
}