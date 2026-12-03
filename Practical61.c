#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n,a,b,c,d;
    scanf("%d",&n);
    a=n%10;
    b=(n/10)%10;
    c=(n/100)%10;
    d=(n/1000);
    printf("%d",a*1000+b*100+c*10+d);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
