// Roll No: IT115
#include <stdio.h>
#include <string.h>
int main(void) {
    char s[200], p[100];
    int i, j, found=-1;
    scanf("%199s%99s",s,p);
    for(i=0;s[i];i++) {
        for(j=0;p[j]&&s[i+j]==p[j];j++);
        if(!p[j]) {
            found=i;
            break;
        }
    }
    if(found>=0)printf("Found at index %d\n",found);
    else puts("Not found");
    return 0;
}
