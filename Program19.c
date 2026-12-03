#include <stdio.h>
int main() {
    int n;
    printf("Enter the numner:");
    scanf("%d",&n);

    if(n%2==0 && n%7==0){
        printf("Divisible by both 2 and 7");
    }
    else{
        printf("Not Divisible");
    }
    return 0;
}