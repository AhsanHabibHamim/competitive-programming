#include <stdio.h>
int main() {
    int n, sum = 0;
    printf("This is the programm of finding sum of a finite series.\n");
    printf("Enter 0 to terminate the program below: \n");
    scanf("%d", &n);
    while (n != 0) {
        sum += n;
        scanf("%d", &n);
    }
    int *p=sum;
    printf("The sum is %d\n %d", sum,p);
    return 0;
}
