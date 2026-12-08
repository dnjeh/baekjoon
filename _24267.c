#include <stdio.h>
int main() {
    int n, cnt=0;
    scanf("%d", &n);
    for(int i=1;i<n-1;i++) {
        for(int j=i+1;j<n;j++) {
            for(int k=j+1;k<=n;k++) {
                cnt++;
            }
        }
    }
    printf("%d\n3", cnt);
}