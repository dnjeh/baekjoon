#include <stdio.h>
int main() {
    int n, m, t, tt;
    scanf("%d %d", &n, &m);
    int a[n];
    for(int i=0;i<n;i++) {
        a[i]=i+1;
    }
    for(int i=0;i<m;i++) {
        scanf("%d %d", &t, &tt);
        int _t;
        _t=a[t-1];
        a[t-1]=a[tt-1];
        a[tt-1]=_t;
    }
    for(int i=0;i<n;i++) {
        printf("%d", a[i]);
        if(i+1<n) printf(" ");
    }
}