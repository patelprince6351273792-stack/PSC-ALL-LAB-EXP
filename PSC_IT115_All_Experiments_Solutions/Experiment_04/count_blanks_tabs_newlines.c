// Roll No: IT115
#include <stdio.h>
int main(void) {
    int c, bl=0, t=0, n=0;
    while((c=getchar())!=EOF) {
        if(c==' ')bl++;
        else if(c=='\\t')t++;
        else if(c=='\\n')n++;
    }
    printf("Blanks=%d Tabs=%d Newlines=%d\n",bl,t,n);
    return 0;
}
