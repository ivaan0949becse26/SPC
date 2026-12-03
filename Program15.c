#include <stdio.h>
int main() {
    int hours;
    int min;
    int sec;
    printf("Enter time in hours:");
    scanf("%d",&hours);
    printf("Enter time in minutes");
    scanf("%d",&min);
    printf("Enter time in seconds");
    scanf("%d",&sec);

    printf("The total time in seconds is %d",hours*60*60+min*60+sec);

    return 0;
}
