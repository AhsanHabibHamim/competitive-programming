#include <stdio.h>
#include <math.h>
int main() {
    int num, a, q,best, renum;
    // printf("Enter how many number you will give:\n");
    scanf("%d", &q);
    //printf("Enter your numbers please:\n");
    scanf("%d", &num);
    a=q-1;
    best=(int)pow(10,a);
    renum=num%best;
    printf("%d", renum);
    return 0;
}