#include <stdio.h>

int main() {
    int x;
    scanf("%d", &x);

    printf("K%02d\n", x % 100);
    return 0;
}