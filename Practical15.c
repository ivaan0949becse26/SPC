#include <stdio.h>

int main() {
    int n,command,amount,product,quantity,cost,stock;
    int wallet = 0;
    int water = 10,
    int juice = 8
    int sandwich = 5;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &command);

        switch (command) {

            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 || amount == 50 || amount == 100 || amount == 200) {
                    wallet = wallet + amount;
                    printf("MONEY ADDED\n");
                }
                else {
                    printf("INVALID AMOUNT\n");
                }

            case 2:
                scanf("%d %d", &product, &quantity);

                if (product == 1) {
                    cost = 20;
                    stock = water;
                }
                else if (product == 2) {
                    cost = 35;
                    stock = juice;
                }
                else if (product == 3) {
                    cost = 50;
                    stock = sandwich;
                }
                else {
                    cost = 0;
                    stock = 0;
                }

                if (product < 1 || product > 3) {
                    printf("INVALID PRODUCT\n");
                }
                else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                }
                else if (quantity > stock) {
                    printf("INSUFFICIENT STOCK\n");
                }
                else if (wallet < cost * quantity) {
                    printf("INSUFFICIENT BALANCE\n");
                }
                else {
                    wallet = wallet - cost * quantity;

                    if (product == 1) {
                        water = water - quantity;
                    }
                    else if (product == 2) {
                        juice = juice - quantity;
                    }
                    else {
                        sandwich = sandwich - quantity;
                    }

                    printf("PURCHASE SUCCESS\n");
                }

            else{
                printf("INVALID COMMAND\n");
        }
     }
  }

    return 0;
}
