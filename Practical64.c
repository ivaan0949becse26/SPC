#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b,c,d,first,last;
    scanf("%1d%1d%1d%1d",&a,&b,&c,&d);
    first=(a*1000+b*100+c*10+d)/1000;
    last=d;
    printf("%d",first+last);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
