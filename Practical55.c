include <stdio.h>
/* Include other headers as needed */
int main()
{
    int L,R,found=0;
    scanf("%d %d",&L,&R);
    for(int i=L;i<=R;i++){
        int n=i;
        while(n!=1&&n!=4){
            int sum=0;
            while(n>0){
                int digit = n%10;
                sum=sum+digit*digit;
                n=n/10;
            }
            n=sum;
        }
        if(n==1){
            if(found>0){
                printf(" ");
            }
            printf("%d",i);
            found++;
        }
    }
    if(found==0){
        printf("-1");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
