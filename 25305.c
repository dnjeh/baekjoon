#include <stdio.h>
#include <stdlib.h>

int compare(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}

int main() {
    int a[1010];
    int n, k;
    scanf("%d %d", &n, &k);
    for(int i=0;i<n;i++) {
        scanf("%d", &a[i]);
    }
    qsort(a, n, sizeof(a[0]), compare);
    printf("%d", a[k-1]);
    return 0;
}
