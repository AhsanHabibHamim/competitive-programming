#include <stdio.h>

int main() {
    int arr[100], n, pos, value, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");
    for (i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter position: ");
    scanf("%d", &pos);

    printf("Enter new value: ");
    scanf("%d", &value);

    for (i = n; i >= pos; i--) {
        arr[i + 1] = arr[i];
    }

    arr[pos] = value;
    n++;

    printf("Updated array: ");
    for (i = 1; i <= n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
