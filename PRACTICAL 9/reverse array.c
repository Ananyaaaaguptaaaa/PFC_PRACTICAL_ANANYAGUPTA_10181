#include <stdio.h>
int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int n = 5;
    printf("Original: ");
    for(int i=0;i<n;i++) printf("%d ", arr[i]);
    printf("\nReversed: ");
    for(int i=n-1;i>=0;i--) printf("%d ", arr[i]);
    return 0;
}