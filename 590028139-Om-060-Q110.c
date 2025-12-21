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
        return 0;
    }

    for(int i = 0; i <= n - k; i++) {

        int max = arr[i];

        for(int j = i + 1; j < i + k; j++) {
            if(arr[j] > max) {
                max = arr[j];
            }
        }

        if(i == n - k)
            printf("%d", max);   
        else
            printf("%d ", max);
    }

    return 0;
}
