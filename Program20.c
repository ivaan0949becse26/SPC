#include <stdio.h>
int main() {
    int a,b,c,d,e;
    scanf("%d %d %d %d %d",&a,&b,&c,&d,&e);

    printf("Total Marks:%d\n",a+b+c+d+e);
    printf("Percentage:%.2f\n",((a+b+c+d+e)/500.0)*100);
    printf("Average Marks:%.2f\n",(a+b+c+d+e)/5.0);
    if(a>=40 && b>=40 && c>=40 && d>=40 && e>=40){
        printf("Result:Pass\n");
    }
return 0;
}