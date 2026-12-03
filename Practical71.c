#include <stdio.h>
/* Include other headers as needed */
int main()
{
    char n;
    scanf("%c",&n);
    if(n>=48 && n<=57){
        printf("Digit");
    }
    else if(n>=65 && n<=90){
        printf("UPPER CASE");
    }
    else if(n>=97 && n<=122){
        printf("lower case");
    }
    else{
        printf("Special character");
    }
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
