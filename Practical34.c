#include <stdio.h>
int main() {
    int a, b, c;
    scanf("%d", &a);
    scanf("%d", &b);
    scanf("%d", &c);
    if (a < 0 || a > 5 || b <= 0 || c < 0) {
        printf("Invalid input");
    }
    else if (a == 5 && b <= 90 && c == 0) {
        printf("Direct finalist");
    }
    else if ((a == 5 && b <= 90) ||
             (a == 4 && b <= 120 && c <= 2)) {
        printf("Qualified");
    }
    else if ((a == 4 && c == 0) ||
             (a == 3 && c == 0)) {
        printf("Waitlisted");
    }
    else {
        printf("Not qualified");
    }
    return 0;
}
