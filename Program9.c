#include <stdio.h>
int main() {
    int num;
    printf("enter the number:");
    scanf("%d",&num);

    if(num>=1) {
        printf("Natural Number");
    }
    else if(num<1){
        printf("Not Natural Number");
    }
    else{
        printf("Number is zero");
    }
    return 0;
}