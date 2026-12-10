#include <stdio.h>
int main() {
    char t[1010];
    scanf("%s", t);
    for(int i=0;t[i];i++) {
        printf("%c", (t[i]-'A'+26-3)%26+'A');
    }
}