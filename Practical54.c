#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int count = 0;
    scanf("%d",&n);
    for(int i=1;i<n;i++){
        int sum=0;
    for(int j=i;sum<n;j++){
        sum=sum+j;
        if(sum==n){
            for(int k=i;k<=j;k++){
                printf("%d",k);
                if(k<j){
                    printf(" ");
                }
            }
            printf("\n");
            count++;
        }
        else if(sum>n){
            break;
        }
      }
   }
    printf("%d\n",count);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
