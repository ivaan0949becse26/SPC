#include <stdio.h>
int main() {
int n;
scanf("%d",&n);

int i=n;
while(i%n==0 && i<=n*10){
    printf("%d\n",i);
    i=i+n;
}
return 0;
}