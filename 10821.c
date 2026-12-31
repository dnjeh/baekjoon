#include <stdio.h>
int main() {
    int ans=0;
    char t[110];
    scanf("%s", t);
    for(int i=0;t[i];i++) {
        if(t[i]==',') ans++;
    }
    printf("%d", ++ans);
}