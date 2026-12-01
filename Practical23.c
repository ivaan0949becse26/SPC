#include <stdio.h>
int main() {
    int size;
    int element, flag = 0, position;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];

    for (int i = 0; i < size; i++) {
        scanf("%d", &marks[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &element);

    for (int i = 0;i<size;i++) {
        if (marks[i] == element) {
            flag = 1;
            position = i;
            break;
        }
    }

    if (flag == 1) {
        printf("Element is present at position %d", position + 1);
    } else {
        printf("Element is not present in the array.");
    }

    return 0;
}
