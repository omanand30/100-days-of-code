#include <stdio.h>

int main() {
    int n, k;
    scanf("%d", &n);

    int arr[n];
    for(int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &k);

    if(k > n) {
        printf("0");
        return 0;
    }

    int windowSum = 0;

    for(int i = 0; i < k; i++) {
        windowSum += arr[i];
    }

    int maxSum = windowSum;

    for(int i = k; i < n; i++) {
        windowSum += arr[i];       
        windowSum -= arr[i - k];    

        if(windowSum > maxSum) {
            maxSum = windowSum;
        }
    }

    printf("%d", maxSum);

    return 0;
}
