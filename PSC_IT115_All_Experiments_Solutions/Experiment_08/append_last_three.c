// Roll No: IT115
#include <stdio.h>
#include <string.h>
void append(char a[],const char b[]) {
    int i=strlen(a), n=strlen(b), start=n>3?n-3:0;
    while(b[start])a[i++]=b[start++];
    a[i]='\\0';
}
int main(void) {
    char a[200], b[100];
    scanf("%199s%99s",a,b);
    append(a,b);
    puts(a);
    return 0;
}
