#include <stdio.h>
int main() {
    int a[8]={0, };
    int t, i, sum=0;
    scanf("%d", &t);
    for(i=0;t;i++, t/=10) {
        a[i]=t%10;
    }
    for(int j=0;j<i;j++) {
        sum+=(j<i/2?a[j]:-a[j]);
    }
    if(!sum) printf("LUCKY");
    else printf("READY");
}


