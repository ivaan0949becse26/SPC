#include <stdio.h>
int main(){
    int a;
    scanf("%d",&a);

    printf("Basic Salary:%d\n",a);
    printf("HRA:%.2f\n",(20%a));
    printf("DA:%.2f|n",(15%a));
    printf("Gross Salary:%.2f\n",(a+(20%a)+(15%a)));
    printf("PF Deduction:%.2f\n",(12%a));
    printf("Professional Tax:200.00\n");
    printf("Total Deduction:%.2f\n",(12%a)+200);
    printf("Net Salary:%.2f\n",a+((20%a)+(15%a))-((12%a)+200));

    return 0;
}