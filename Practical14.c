#include <stdio.h>
int main() {
    int a,b,c;
    printf("Enter no. of problem solved:(an integer from 0 to 5)");
    scanf("%d",&a);
    printf("Enter the Total completion time:(a positive integer in minutes)");
    scanf("%d",&b);
    printf("Enter the Penalty count:( a non-negative integer)");
    scanf("%d",&c);

    if(a==5 && b<=90 && c==0){
        printf("Direct Finalist");
    }
    else if(a==5 && b>0 && b<==120 && c>0)
}
