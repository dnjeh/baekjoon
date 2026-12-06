#include <stdio.h>
#include <string.h>
char* rev1999(char* ret) {
    int _n=strlen(ret);
    for(int i=0;i<_n/2;i++) {
        char _t=ret[i];
        ret[i]=ret[_n-i-1];
        ret[_n-i-1]=_t;
    }
    return ret;
}
int main() {
    char t[51]={'\0'}, tans[51]={'\0', };
    scanf("%s", t);
    for(int i=0;t[i+2];i++) for(int j=i+1;t[j+1];j++) {
        char _t[51], _ct;

        strcpy(_t, t);
        _ct=_t[i+1];
        _t[i+1]=0;
        rev1999(&_t[0]);
        _t[i+1]=_ct;

        _ct=_t[j+1];
        _t[j+1]=0;
        rev1999(&_t[i+1]);
        _t[j+1]=_ct;
        
        rev1999(&_t[j+1]);

        if(!i&&!(j-1)||strcmp(_t, tans)<0) {
            strcpy(tans, _t);
        }
    }
    printf("%s", tans);
}