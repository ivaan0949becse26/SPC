#include <stdio.h>
int main() {
    int n,first,second,third,reverse,pallindrome;
    scanf("%d",&n);

    first=n/100;
    second=(n/10)%10;
    third=n%10;
    reverse=third*100+second*10+first;
    
    printf("First Digit:%d\n",first);
    printf("Second Digit:%d\n",second); 
    printf("Third Digit:%d\n",third);
    printf("Sum of Digits:%d\n",first+second+third);
    printf("Product of Digits:%d\n",first*second*third);
    printf("Reversed Number:%d\n",reverse);
    if(n==reverse){
        printf("Pallindrome:Yes\n");
    }
    else{
        printf("Pallindrome:No\n");
    }
    return 0;

}