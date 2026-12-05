#include <stdio.h>
#include <stdlib.h>

long int myPower(int base, int pow){
    int i, result=1;
    for (i=1; i<=pow; i++){
        result *= base;

    }

    return result;
}

int main()
{
    int g;
    for(g=0;g<=10;g++ )
       printf("%d\n",myPower(2,g));

    return 0;
}
