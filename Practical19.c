#include <stdio.h>
int main() {
    int size;
    printf("Enter the size of the array: ");
    scanf("%d",&size);

    int marks[size];

    for (int i=0;i<size;i++) {
        scanf("%d", &marks[i]);
    }

    int min = marks[0];

    for (int i=1;i<size;i++) {
        if (marks[i]<min) {
            min=marks[i];
        }
    }
    printf("The minimum value is: %d",min);
    return 0;
}
