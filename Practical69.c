#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int a,b;
    scanf("%d",&a);
    scanf("%d",&b);
    if(b>a){
        printf("Profit\n");
        printf("%d\n",b-a);
    }
    else if(b<a){
        printf("Loss\n");
        printf("%d\n",a-b);
    }
    else{
        printf("No Profit No Loss\n");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
