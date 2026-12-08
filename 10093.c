#include <stdio.h>
int main() {
    long long int a, b, t;
    scanf("%lld %lld", &a, &b); 
    if(a>b) {
        t=a;
        a=b;
        b=t;
    }
    printf("%lld\n", b-a-1>0?b-a-1:0);
    for(long long int i=a+1;i<b;i++) {
        printf("%ld", i);
        if(i+1<b) printf(" ");
    }
}