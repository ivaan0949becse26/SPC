#include <stdio.h>
int main(){
    float a,b,c;
    scanf("%f",&a);
    scanf("%f",&b);
    scanf("%f",&c);

    if(b>a && c>0){
        printf("Distance Travelled:%.2f\n",b-a);
        printf("Fuel Consumed:%.2f\n",c);
        printf("Fuel Efficiency:%.2f\n",(b-a)/c);
        printf("Total Fuel Cost:%.2f\n",c*105);
    }
    return 0;
}