#include <stdio.h>
int main() {
    int size;
    int product = 1;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    for (int i = 0; i < size; i++) {
        product *= marks[i];
    }
    printf("The product of all the elements is: %d", product);

    return 0;
}
