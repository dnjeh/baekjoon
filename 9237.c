#include <stdio.h>
#include <stdlib.h>
int a[100000];
int compare(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}
int main() {
    int n, max=0, t;
    scanf("%d", &n);
    for(int i=0;i<n;i++) {
        scanf("%d", &a[i]);
    }
    qsort(a, n, sizeof(n), compare);
    for(int i=0;i<n;i++) {
        if(max<a[i]+i+1) max=a[i]+i+1;
    }
    printf("%d", max+1);
}