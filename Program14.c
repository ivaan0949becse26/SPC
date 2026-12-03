#include <stdio.h>
int main() {
    int quantity;
    int price;
    printf("Enter the quantity:");
    scanf("%d",&quantity);
    printf("Enter the price:");
    scanf("%d",&price);

    printf("The total bill is %d",quantity*price);

    return 0;
}
