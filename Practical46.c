#include <stdio.h>
/* Include other headers as needed */
int main() {
    int n, k, i, j, temp;
    int a[100];
    scanf("%d", &n);
    for(i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    scanf("%d",&k);
    k=k%n;
    for(i=0;i<k;i++)
    {
        temp=a[0];
        for(j=0;j<n-1;j++){
            a[j]=a[j+1];
        }
        a[n-1]=temp;
    }
    for(i=0;i<n;i++){
        printf("%d ",a[i]);
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
