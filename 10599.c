#include <stdio.h>
int main() {
    int a, b, a1, b1;
    for(scanf("%d %d %d %d", &a, &b, &a1, &b1);a||b||a1||b1;scanf("%d %d %d %d", &a, &b, &a1, &b1)) {
        printf("%d %d\n", a1-b, b1-a);
    }
}