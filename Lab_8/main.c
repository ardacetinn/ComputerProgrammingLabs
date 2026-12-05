#include <stdio.h>
#include <stdlib.h>

//2025513010 Arda Cetin Lab8

typedef struct people {
    char* isim;
    int not;
    int numara;
    float boy;
    float kilo;
} human;

int main()
{
    human s1 = {"Ahmet", 50, 2025513123, 182.2};
    s1.kilo = 87.9;
    printf("%s\t%d\t%d\t%f\t%f\n", s1.isim, s1.not, s1.numara, s1.boy, s1.kilo);

    human s2 = {"Arda", 100, 2025513010, 179.5};
    s2.kilo = 70.8;
    printf("%s\t%d\t%d\t%f\t%f\n", s2.isim, s2.not, s2.numara, s2.boy, s2.kilo);

    human s3;
    s3.isim = "Fatma";
    s3.not = 85;
    s3.numara = 2025513124;
    s3.boy = 165.4;
    s3.kilo = 62.5;
    printf("%s\t%d\t%d\t%f\t%f\n", s3.isim, s3.not, s3.numara, s3.boy, s3.kilo);

    human* p1 = &s2;
    p1->not = 90;
    p1->kilo = 65.1;
    printf("%s\t%d\t%d\t%.2f\t%.2f\n", p1->isim, p1->not, p1->numara, p1->boy, p1->kilo);

    return 0;
}
