#include <stdio.h>
int main() {
int i=2;
while(i%2==0 && i<=20){
    printf("%d\n",i);
    i=i+2;
}
return 0;
}