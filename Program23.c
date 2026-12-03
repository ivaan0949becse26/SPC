#include <stdio.h>
int main() {
    int a,b;
    scanf("%d",&a);
    scanf("%d",&b);

    if(b>=0){
        if(b%100==0){
            if(b<=10000){
                if(a-b>=1000){
                    printf("Transaction Status:Valid\n");
                    printf("Wthdrawal amount:%d\n",b);
                    printf("Remaining Balance:%d\n",a-b);
                }
                else{
                    printf("Transaction Status:Invalid\n");
                    printf("Remaining Balance:%d\n",a);
                }
            }
        }
    }


    return 0;
}

