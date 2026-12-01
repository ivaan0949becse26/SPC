#include <stdio.h>

int main() {
    int size;
    int sum = 0;

    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    for (int i = 0; i < size; i++) {
        sum+=marks[i];
    }
    printf("The sum of all the elements is: %d",sum);

    return 0;
}
