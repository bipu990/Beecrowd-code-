#include <stdio.h>
int main()
{
    int x,y;

    while (1)
    {
        scanf ("%d %d",&x,&y);

        if (x<=0 || y<=0)
        {
            break;
        }

        if (y>x)
        {
            int temp = x;
            x = y;
            y = temp;
        }

        int sum = 0;

        for (int i=y;i<=x;i++)
        {
            sum = i+sum;
            printf ("%d ",i);
        }

        printf ("Sum=%d\n",sum);
    }

    return 0;
}
