#include <stdio.h>
int main() {
int i=5;
do{
    printf("%d\n",i);
    i=i+5;
}
while(i%5==0 && i<=100);
return 0;
}