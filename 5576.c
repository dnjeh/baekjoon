#include <stdio.h>
#include <stdlib.h>
int compare(const void *a, const void *b) {
    return (*(int*)b - *(int*)a);
}
int main() {
    int t[10], ans[2]={0, };
    for(int i=0;i<2;i++) {
        for(int j=0;j<10;j++) {
            scanf("%d", &t[j]);
        }
        qsort(t, 10, sizeof(t[0]), compare);
        ans[i]=t[0]+t[1]+t[2];
    }
    printf("%d %d", ans[0], ans[1]);
}