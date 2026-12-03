#include<stdio.h>
int main(){

    int i=100;
    while(i>=1){
        if(i%10==0){
            i--;
            continue;
        }
        printf("%d\n",i);
        i--;
    }
    return 0;
}