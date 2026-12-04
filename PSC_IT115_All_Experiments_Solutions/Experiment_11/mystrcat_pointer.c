// Roll No: IT115
#include <stdio.h>
void mystrcat(char *s,const char *t) {
    while(*s)s++;
    while((*s++=*t++));
}
int main(void) {
    char s[200], t[100];
    scanf("%199s%99s",s,t);
    mystrcat(s,t);
    puts(s);
    return 0;
}
