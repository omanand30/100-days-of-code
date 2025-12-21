#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int arr[n];
    int xorVal = 0;

    // One iteration: read and XOR values
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
        xorVal ^= arr[i];     
        xorVal ^= i;          
    }

    printf("%d", xorVal);

    return 0;
}