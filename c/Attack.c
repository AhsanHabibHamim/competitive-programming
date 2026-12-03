// Problem Statement:
// There is an enemy with stamina A
// Every time you attack the enemy, its stamina is reduced by B
// At least how many times do you need to attack the enemy to make its stamina
// 0 or less?

#include <stdio.h>
int main() {
    long long A, B, C = 0;
    scanf("%lld", &A);
    scanf("%lld", &B);
    if (A % B == 0) {
        C = (A / B);
    } else {
        C = (A / B) + 1;
    }
    printf("%lld", C);

    return 0;
}