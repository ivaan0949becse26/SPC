#include <stdio.h>
int main() {
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);

    int marks[size];

    for (int i=0;i<size;i++) {
        scanf("%d",&marks[i]);
    }

    int max = marks[0];

    for (int i=1;i<size;i++) {
        if (marks[i]>max) {
            max=marks[i];
        }
    }

    printf("The maximum value is: %d", max);

    return 0;
}
