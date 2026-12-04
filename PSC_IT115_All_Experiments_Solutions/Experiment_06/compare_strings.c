// Roll No: IT115
#include <stdio.h>
int main(void) {
    char a[100], b[100];
    int i=0;
    scanf("%99s%99s",a,b);
    while(a[i]&&a[i]==b[i])i++;
    puts(a[i]==b[i]?"Given strings are same":"Given strings are not same");
    return 0;
}
