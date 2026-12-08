
#include <stdio.h>
int main()
{
    int x,y,z;
    scanf("%d",&x);

    for (int i=1;i<=x;i++)
    {
        scanf("%d %d",&y,&z);

        int sum = 0;

        if (y > z)
        {
            int temp = y;
            y = z;
            z = temp;
        }

        for (int j=y+1;j<z;j++)
        {
            if (j % 2 != 0)
            {
                sum = sum + j;
            }
        }

        printf("%d\n",sum);
    }

    return 0;
}
