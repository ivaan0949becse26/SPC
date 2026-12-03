#include <stdio.h>
#define PI 3.14
#define MAX 100
#define sum(a,b) ((a)+(b))
#define sub(a,b) ((a)-(b))

int main(void) {
    int r,h;
    scanf("%d %d",&r,&h);
    printf("The res of sum is %d\n",sum(r,h));
    printf("The res of sub is %d\n",sub(r,h));

    return 0;
}

