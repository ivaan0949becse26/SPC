#include <stdio.h>
int main() {
    int N;
    int sum = 0;
    printf("Enter a number: ");
    scanf("%d", &N);
    for (int i = 1; i <= N; i++) {
        if (i % 2 == 0) {
            sum = sum + i;
        }
    }
    printf("The sum of even numbers from 1 to %d is: %d\n", N, sum);
    return 0;
}