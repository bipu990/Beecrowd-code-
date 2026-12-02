
#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);

    int c = 0, r = 0, s = 0;
    int amount = 0;
    char ch = '\0';

    for (int i = 0; i < n; i++)
    {
        scanf("%d %c", &amount, &ch);

        if (ch == 'C')
            c = c + amount;

        else if (ch == 'R')
            r = r + amount;

        else if (ch == 'S')
            s = s + amount;
    }

    int total = c + r + s;

    float pc = (c * 100.0) / total;
    float pr = (r * 100.0) / total;
    float ps = (s * 100.0) / total;

    printf("Total: %d cobaias\n", total);
    printf("Total de coelhos: %d\n", c);
    printf("Total de ratos: %d\n", r);
    printf("Total de sapos: %d\n", s);

    printf("Percentual de coelhos: %.2f %%\n", pc);
    printf("Percentual de ratos: %.2f %%\n", pr);
    printf("Percentual de sapos: %.2f %%\n", ps);

    return 0;
}
