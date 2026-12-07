#include <stdio.h>
int main()
{
    for (float i=0.0; i<=2.01; i+=0.2)
    {
        for (float j=1; j<=3; j++)
        {
            printf("I=%g J=%g\n",i,j+i);
        }
    }

    return 0;
}
