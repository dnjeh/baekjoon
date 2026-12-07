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
        t--; tt--;
        int _t;
        for(int j=t;j<tt-(tt-t)/2;j++) {
            _t=a[j];
            a[j]=a[tt-(j-t)];
            a[tt-(j-t)]=_t;
        }
    }
    for(int i=0;i<n;i++) {
        printf("%d", a[i]);
        if(i+1<n) printf(" ");
    }
}