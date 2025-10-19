#include <stdio.h>

int main() {
    int n;
    scanf("%d", &n);

    int a[n];

    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int oddCount = n / 2;

    int odd[oddCount];

    int j = 0;
    for (int i = 1; i < n; i += 2) { 
        odd[j++] = a[i];
    }

    for (int i = oddCount - 1; i >= 0; i--) {
        printf("%d ", odd[i]);
    }

    return 0;
}
