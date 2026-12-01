include <stdio.h>
/* Include other headers as needed */
int main()
{
 unsigned long long n;
    int sum, rounds = 0;
    scanf("%llu", &n);
    do
    {
        sum = 0;
        while (n > 0)
        {
            sum += n % 10;
            n /= 10;
        }
        n = sum;
        rounds++;
    } while (n >= 10);
    printf("Digital Root = %llu\n", n);
    printf("Rounds = %d\n", rounds);
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */
    return 0;
}
