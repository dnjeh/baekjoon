#include <stdio.h>
void swp(int* a, int t, int tt) {
    int _t;
    for(int i=t;i<tt-i+t;i++) {
        _t=a[i];
        a[i]=a[tt-i+t];
        a[tt-i+t]=_t;
    }
}
int main() {
    int a[20]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20};
    int t, tt;
    for(int i=0;i<10;i++) {
        scanf("%d %d", &t, &tt);
        swp(a, t-1, tt-1);
    }
    for(int i=0;i<20;i++) {
        printf("%d ", a[i]);
    }
}