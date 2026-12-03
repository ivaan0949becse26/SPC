#include <stdio.h>
int main() {
    int n,first,second,third,fourth,reverse;
    scanf("%d",&n);

    first=n/1000;
    second=(n/100)%10;
    third=(n/10)%10;
    fourth=n%10;

    reverse=fourth*1000+third*100+second*10+first;

    (n==reverse)?printf("Pallindrome"):printf("Not Pallindrome");
    return 0;
}