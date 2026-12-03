#include <stdio.h>
int main() {
    long long a, b, c, d, e;
    scanf("%lld %lld", &a, &b);
    c = a * 5000;
    d = b * 9800;
    e = c + d;
    printf("%lld", e);
    return 0;
}