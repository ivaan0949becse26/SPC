// #include <stdio.h>
// int main() {
//     int temp;
//     printf("Enter temp. in celsius");
//     scanf("%d",&temp);

//     printf("The temp. in farenhite is %d",(temp*9/5)+32);
//     return 0;
// }

#include <stdio.h>
int main() {
    int temp;
    printf("Enter temp in farenhite");
    scanf("%d",&temp);

    printf("The temp. in celsius is %d",(temp-32)*5/9);
    return 0;
}