#include <stdio.h>
#include <stdlib.h>

int main()
{
    int x;
    int y;
    printf("First Number:");
    scanf("%d",&x);
    printf("Second Number:");
    scanf("%d",&y);

    if(x>y)
    {
        printf("\nBigger number:%d",x);
    } else
    {
        printf("\nBigger number:%d",y);
    }
    return 0;
}
