#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int count;
    int a[50],b[50];
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&a[i]);
    }
    for(int i=0;i<n;i++){
        if(b[i]==1){
            continue;
        }
        count = 1;
        for(int j=i+1;j<n;j++){
            if(a[i]==a[j]){
                count++;
                b[j]=1;
            }
        }
        printf("%d %d\n",a[i],count);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
