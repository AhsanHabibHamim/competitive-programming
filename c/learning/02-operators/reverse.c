#include <stdio.h>

int main() {
    int q;
    long long num, rev = 0;

    scanf("%d", &q);
    scanf("%lld", &num);

    while (num > 0) {
        rev = rev * 10 + num % 10;
        num /= 10;
    }

    printf("%lld", rev);
    return 0;
}