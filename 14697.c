#include <stdio.h>
int main() {
    int a, b, c, n;
    scanf("%d %d %d %d", &a, &b, &c, &n);
    for(int i=0;i<=n;i+=a) for(int j=0;i+j<=n;j+=b) for(int k=0;i+j+k<=n;k+=c) {
        if(i+j+k&&!(n%(i+j+k))) {
            printf("1");
            return 0;
        }
    }
    printf("0");
}