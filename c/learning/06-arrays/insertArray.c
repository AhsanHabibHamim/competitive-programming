#include <stdio.h>
int main(){
    // Variable initialization
    int arr[100], n, pos, value, i;

    // Take Input of number of value in Array
    printf("Enter the number of element: ");
    scanf("%d", &n);

    // Take input the value of Array
    printf("Enter the value of Array: ");
    for (i = 1; i <= n; i++) {
        scanf("%d", &arr[i]);
    }

    //Take the input possition if Array
    printf("Enter the possition where you input a new value: ");
    scanf("%d", &pos);

    //Take the input of value which you insert
    printf("Enter the Value which you want to insert: ");
    scanf("%d", &value);

    for (i = n; i>= pos;i--){
        arr[i+1]=arr[i];
    }
    arr[pos]=value;
    n++;

    //update array
    for(i =1; i<=n;i++){
        printf("%d ", arr[i]);
    }

    return 0;


}
