#include <stdio.h>
int main() {
int i=3;
do{
    printf("%d\n",i);
    i=i+3;
}
while(i%3==0 && i<=60);
return 0;
}