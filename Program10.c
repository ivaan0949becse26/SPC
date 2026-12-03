#include <stdio.h>
int main() {
    int n;
    printf("enter the number:");
    scanf("%d",&n);

    if(n>=0){
        printf("Positive number");
    }
else {
    printf("Negative number");
    return 0;
}
}
