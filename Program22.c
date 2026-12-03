#include <stdio.h>
int main(){
    float a;
    scanf("%f",&a);
    printf("Purchase Amount:%.2f\n",a);
    if(a>=5000){
        printf("Discount Percentage:10\n");
    }
    else{
        printf("Discount Percentage:5\n");
    }
        if(a>=5000){
            printf("Discount Amount:%.2f\n",10.0/100.0*a);
        }
        else{
            printf("Discount Amount:%.2f\n",5.0/100.0*a);
        }
        if(a>=5000){
            printf("Amount After Discount:%.2f\n",a-(10.0/100.0*a));
        }
        else{
            printf("Amount After Discount:%.2f\n",a-(5.0/100.0*a));
        }
         if(a>=5000){
            printf("GST:%.2f\n",18.0/100.0*(a-(10.0/100.0*a)));
        }
        else{
            printf("GST:%.2f\n",18.0/100.0*(a-(5.0/100.0*a)));
        }
        if(a>=5000){
            printf("Final Payable Amount:%.2f\n",a-(10.0/100.0*a)+18.0/100.0*(a-(10.0/100.0*a)));
        }
        else{
            printf("Final Payable Amount:%.2f\n",a-(5.0/100.0*a)+18.0/100.0*(a-(5.0/100.0*a)));
        }

return 0; 
}