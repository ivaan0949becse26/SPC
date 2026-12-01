include <stdio.h>
int main()
{
    int n, temp, digit, count = 0;
    int sum = 0, power, i;
    scanf("%d", &n);
    temp = n;
   while (temp > 0)
    {
        count++;
        temp = temp / 10;
    }
    temp = n;
    while (temp > 0)
    {
        digit = temp % 10;
        power = 1;
        for (i = 1; i <= count; i++)
        {
            power = power * digit;
        }
        sum = sum + power;
        temp = temp / 10;
    }
    printf("Sum = %d\n", sum);
    if (sum == n)
        printf("Armstrong Number\n");
    else
        printf("Not an Armstrong Number\n");
    return 0;
}
