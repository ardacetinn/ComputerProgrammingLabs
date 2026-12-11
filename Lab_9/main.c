#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// 2025513010 Arda Cetin Lab_9

typedef struct point3d{
    float x;
    float y;
    float z;
}point3d;

void zero(point3d *p){
    p->x = 0.0;
    p->y = 0.0;
    p->z = 0.0;
    return;
}

void print(point3d *g){
    printf("\n(%f, %f, %f)", g->x, g->y, g->z);
    return;
}

void  add3d(point3d *a, point3d *b, point3d*c){
    c->x = a->x + b->x;
    c->y = a->y + b->y;
    c->z = a->z + b->z;
    return;
}

float distance(point3d *h, point3d *f){
    float t1, t2, t3;
    t1 = h->x - f->x; t1 *= t1;
    t2 = h->y - f->y; t2 *= t2;
    t3 = h->z - f->z; t3 *= t3;

    return sqrt(t1+t2+t3);
}

int main()
{
    point3d A[2]={{1.0,1.0,2.0},{7.2,5.3,8.4}};
    point3d B;
    zero(&B);
    print(&B);
    print(A);
    add3d(&A[0], &A[1], &B);
    print(&B);
    printf("\nDistance: %f", distance(A, &B));

    return 0;
}
