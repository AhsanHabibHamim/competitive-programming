#include <stdio.h>
int main() {
    int x, n, y, z;
    scanf("%d %d", &x, &n);
    y = x - (n * 10);
    z = y / 20;
    printf("%d", z);
    return 0;
}