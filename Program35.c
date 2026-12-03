#include <stdio.h>
int main() {
int i=5;
while(i%5==0 && i<=50){
    printf("%d\n",i);
    i=i+5;
}
return 0;
}