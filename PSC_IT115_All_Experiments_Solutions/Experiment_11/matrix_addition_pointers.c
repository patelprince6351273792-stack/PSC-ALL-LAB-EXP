// Roll No: IT115
#include <stdio.h>
int main(void) {
    int a[3][3], b[3][3], c[3][3], *p=a[0], *q=b[0], *r=c[0], i;
    for(i=0;i<9;i++)scanf("%d",p+i);
    for(i=0;i<9;i++)scanf("%d",q+i);
    for(i=0;i<9;i++)*(r+i)=*(p+i)+*(q+i);
    for(i=0;i<9;i++)printf("%d%c",*(r+i),(i%3==2)?'\\n':' ');
    return 0;
}
