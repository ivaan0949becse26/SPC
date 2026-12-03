#include <stdio.h>
int main() {

    for(int i=50;i>=1;i--){
        if(i%4==0){
            continue;
            
        }
        printf("%d\n",i);
       
    }
    return 0;
}