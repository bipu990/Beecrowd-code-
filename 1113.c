#include <stdio.h>
int main()
{
    int x,y,flag = 1;

    while (flag)
    {
        scanf("%d %d",&x,&y);

        if (x>y)
            printf("Decrescente\n");
        else if (x<y)
            printf("Crescente\n");
        else
            flag = 0;
    }

    return 0;
}
