#include <stdio.h>
int main(){
    int arr[100], n, pos, value, i;
    printf("Please Enter Array Element Number: ");
    scanf("%d", &n);
    printf("Please Enter Array Element: ");
    for (i=1; i<=n;i++){
        scanf("%d", &arr[i]);
    }
    printf("Please Enter the possition where you insert new Number: ");
    scanf("%d", &pos);
    printf("Please Enter the value of new Element: ");
    scanf("%d", &value);
    for (i = n; i>=pos; i--){
        arr[i+1]=arr[i];
    }
    arr[pos]=value;
    n++;
    for (i =1; i<=n; i++){
        printf("%d ", arr[i]);
    }
    return 0;
}
