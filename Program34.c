#include <stdio.h>
int main() {
int i=1;
while(i%2!=0 && i<=50){
    printf("%d\n",i);
    i=i+2;
}
return 0;
}