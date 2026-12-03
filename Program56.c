#include <stdio.h>
int main() {
    for(int i=1;i<=100;i++){
        if(i%7==0 && i%11==0){
            break;
        }
        printf("%d\n",i);
    }
    return 0;
}