#include <stdio.h>
int a[100000], aind=1;
int main() {
    int n, t;
    scanf("%d", &n);
    scanf("%d", &a[0]);
    for(int i=0;i<n-1;i++) {
        scanf("%d", &t);
        for(;aind>0&&a[aind-1]<=t;aind--) {
        } 
        a[aind++]=t;
    }
    printf("%d", aind);
}