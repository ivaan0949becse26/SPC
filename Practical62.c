#include <stdio.h>
int main()
{
    int n,year,week,day;
    scanf("%d",&n);
    year=n/365;
    week=(n%365)/7;
    day=(n%365)%7;
    printf("%d %d %d",year,week,day);
    return 0;
}
