#include <stdio.h>
int main() {
int i=7;
while(i%7==0 && i<=100){
    printf("%d\n",i);
    i=i+7;
}
return 0;
}