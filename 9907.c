#include <stdio.h>
int main() {
    char b[11]={'J', 'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'Z'};
    int a[7]={2, 3, 4, 5, 6, 7, 2};
    int n, ans=0;
    scanf("%d", &n);
    for(int i=0;n;i++) {
        ans+=n%10*a[i];
        n/=10;
    }
    printf("%c", b[ans%11]);
}