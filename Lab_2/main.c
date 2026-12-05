#include <stdio.h>
#include <stdlib.h>

/*
sizeof();
char
short
int
long
float
double

Format specifier
variable type
*/

int main()
{
    printf("char: %lu byte\n",sizeof(char));
    printf("short: %lu byte\n",sizeof(short));
    printf("int: %lu byte\n",sizeof(int));
    printf("long: %lu byte\n",sizeof(long));
    printf("float: %lu byte\n",sizeof(float));
    printf("double: %lu byte\n",sizeof(double));
    return 0;
}
