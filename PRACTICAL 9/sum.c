#include <stdio.h>
int main() {
    int arr[7] = {10, 3, 6, 7, 8, 15, 20};
    int n = 7, sum = 0;
    for(int i=0;i<n;i++) {
        if(arr[i] % 2 == 0) sum += arr[i];
    }
    printf("Sum of even elements = %d", sum);
    return 0;
}