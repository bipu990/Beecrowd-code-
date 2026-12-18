#include <stdio.h>

int main()
{
    double x, sum = 0;
    int count = 0;

    while (count < 2)
    {
        scanf("%lf", &x);

        if (x >= 0 && x <= 10)
        {
            sum = sum + x;
            count++;
        }
        else
        {
            printf("nota invalida\n");
        }
    }

    printf("media = %.2lf\n", sum / 2);

    return 0;
}

