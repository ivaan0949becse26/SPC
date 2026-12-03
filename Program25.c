
#include <stdio.h>

int main() {
    int n, command, amount;
    int product, quantity, cost, stock;
    int wallet = 0;
    int water = 10, juice = 8, sandwich = 5;
    int sales = 0, units = 0;
    int successful = 0, failed = 0;

    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        scanf("%d", &command);

        switch (command) {

            case 1:
                scanf("%d", &amount);

                if (amount == 10 || amount == 20 ||
                    amount == 50 || amount == 100 ||
                    amount == 200) {
                    wallet = wallet + amount;
                    printf("MONEY ADDED\n");
                }
                else {
                    printf("INVALID AMOUNT\n");
                }
                

            case 2:
                scanf("%d %d", &product, &quantity);

                switch (product) {
                    case 1:
                        cost = 20;
                        stock = water;
                        break;

                    case 2:
                        cost = 35;
                        stock = juice;
                        break;

                    case 3:
                        cost = 50;
                        stock = sandwich;
                        break;

                    default:
                        cost = 0;
                        stock = 0;
                }

                if (product < 1 || product > 3) {
                    printf("INVALID PRODUCT\n");
                    failed++;
                }
                else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                    failed++;
                }
                else if (quantity > stock) {
                    printf("INSUFFICIENT STOCK\n");
                    failed++;
                }
                else if (wallet < cost * quantity) {
                    printf("INSUFFICIENT BALANCE\n");
                    failed++;
                }
                else {
                    wallet = wallet - cost * quantity;
                    sales = sales + cost * quantity;
                    units = units + quantity;
                    successful++;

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
                break;

            case 3:
                scanf("%d %d", &product, &quantity);

                if (product == 1) {
                    stock = water;
                }
                else if (product == 2) {
                    stock = juice;
                }
                else if (product == 3) {
                    stock = sandwich;
                }
                else {
                    stock = -1;
                }

                if (product < 1 || product > 3) {
                    printf("INVALID PRODUCT\n");
                }
                else if (quantity <= 0) {
                    printf("INVALID QUANTITY\n");
                }
                else if (stock + quantity > 20) {
                    printf("STOCK LIMIT EXCEEDED\n");
                }
                else {
                    if (product == 1) {
                        water = water + quantity;
                    }
                    else if (product == 2) {
                        juice = juice + quantity;
                    }
                    else {
                        sandwich = sandwich + quantity;
                    }

                    printf("RESTOCK SUCCESS\n");
                }
                

            case 4:
                if (wallet > 0) {
                    printf("REFUND %d\n", wallet);
                    wallet = 0;
                }
                else {
                    printf("NO BALANCE\n");
                }
                break;

            case 5:
                printf("BALANCE %d\n", wallet);
                printf("STOCK %d %d %d\n",
                       water, juice, sandwich);
                break;

            default:
                printf("INVALID COMMAND\n");
        }
    }

    printf("FINAL BALANCE %d\n", wallet);
    printf("TOTAL SALES %d\n", sales);
    printf("UNITS SOLD %d\n", units);
    printf("SUCCESSFUL PURCHASES %d\n", successful);
    printf("FAILED PURCHASES %d\n", failed);
    printf("FINAL STOCK %d %d %d\n",
           water, juice, sandwich);

    return 0;
}
