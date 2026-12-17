
#include <stdio.h>

int main()
{
    double x, a, b, avg;
    int n;

    while (1)
    {
        int count = 0;
        double sum = 0;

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

        avg = sum / 2;
        printf("media = %.2lf\n", avg);

        printf("novo calculo (1-sim 2-nao)\n");
        scanf("%d", &n);

        while (n < 1 || n > 2)
        {
            printf("novo calculo (1-sim 2-nao)\n");
            scanf("%d", &n);
        }

        if (n == 2)
        {
            break;
        }
    }

    return 0;
}
