#include <stdio.h>
int main() {
    long int N; 
    long int evenSum = 0;
    long int oddSum = 0;
    scanf("%ld", &N);
    for (int i=1 ; i<=N ; i++) {
        if (i % 2 == 0) {
            evenSum += i;
        } 
        else {
            oddSum += i;
        }
    }
    printf("Even Sum = %ld\n", evenSum);
    printf("Odd Sum = %ld\n", oddSum);
    return 0;
}
