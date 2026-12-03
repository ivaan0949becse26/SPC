#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,rev,a,b,c,d;
    scanf("%d",&n);
    a=n/1000;
    b=(n/100)%10;
    c=(n/10)%10;
    d=n%10;
    rev=d*1000+c*100+b*10+a;
    if(n==rev){
        printf("Equal");
    }
    else{
        printf("Not Equal");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
