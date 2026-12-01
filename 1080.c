#include <stdio.h>
#include <limits.h>

int main()
{
    int arr[100];
    int y = INT_MIN;
    int pos = 0;

    for (int i = 0; i < 100; i++)
    {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 100; i++)
    {
        if (y < arr[i])
        {
            y = arr[i];
        }
    }

    int i = 0;

    while (i < 100)
    {
        if (arr[i] == y)
        {
            pos = i + 1;
            break;
        }
        i++;
    }

    printf("%d\n", y);
    printf("%d\n", pos);

    return 0;
}
