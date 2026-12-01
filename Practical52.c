#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a[10],i=1,sum=0,n;
    scanf("%d\n",&n);
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
        sum+= a[i];
    }
    printf("%d\n",sum);
    printf("%.2f\n",(double)sum / n);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
