#include <stdio.h>
int main() {
    int N, marks[100];
    int passed = 0, failed = 0;
    scanf("%d", &N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &marks[i]);
    }
    for (int i = 0; i < N; i++) {
        if (marks[i] >= 40) {
            printf("Student %d: PASS\n", i + 1);
            passed++;
        } else {
            printf("Student %d: FAIL\n", i + 1);
            failed++;
        }
    }
    printf("Passed = %d\n", passed);
    printf("Failed = %d\n", failed);
    return 0;
}
