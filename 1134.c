#include <stdio.h>

int main()
{
    int n;
    int alcool = 0, gasolina = 0, diesel = 0;

    while (1)
    {
        scanf("%d", &n);

        if (n == 1)
        {
            alcool++;
        }
        else if (n == 2)
        {
            gasolina++;
        }
        else if (n == 3)
        {
            diesel++;
        }
        else if (n == 4)
        {
            break;
        }
    }

    printf("MUITO OBRIGADO\n");
    printf("Alcool: %d\n", alcool);
    printf("Gasolina: %d\n", gasolina);
    printf("Diesel: %d\n", diesel);

    return 0;
}
