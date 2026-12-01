include <stdio.h>
#include <ctype.h>
int main()
{
    char s[200];
    fgets(s,sizeof(s),stdin);
    int v = 0, c = 0, d = 0, sp = 0;
    for(int i = 0; s[i] != '\0'; i++)
    {
        char a = tolower(s[i]);
        if(a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u')
        {
            v++;
        }
        else if(a >= 'a' && a <= 'z')
        {
            c++;
        }
        else if(a >= '0' && a <= '9')
        {
            d++;
        }
        else if(a == ' ')
        {
            sp++;
        }
    }
    printf("Vowels: %d\n", v);
    printf("Consonants: %d\n", c);
    printf("Digits: %d\n", d);
    printf("Spaces: %d\n", sp);
    return 0;
}
