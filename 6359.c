#include <stdio.h>
int main() {
    int a[101];
    int T, n, cnt=0;
    scanf("%d", &T);
    for(int _T=0;_T<T;_T++) {
        scanf("%d", &n);
        cnt=0;
        for(int i=1;i<=n;i++) a[i]=0;
        for(int i=1;i<=n;i++) {
            for(int j=i;j<=n;j+=i) a[j]++;
        }
        for(int i=1;i<=n;i++) if(a[i]%2) cnt++;
        printf("%d\n", cnt);
    }
}