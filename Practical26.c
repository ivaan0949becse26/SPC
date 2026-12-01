#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    scanf("%d",&n);
    for(int i=1;i<=n;i++){
        int digit;
        if(i%2==1){
            digit=1;
        }
        else{
            digit=0;
        }
        for(int j=1;j<=i;j++){
            printf("%d",digit);
            digit=1-digit;
        }
        printf("\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
