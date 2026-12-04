// Roll No: IT115
#include <stdio.h>
int main(void) {
    int a[101], n, i, pos, x;
    scanf("%d",&n);
    if(n<0||n>=100)return 0;
    for(i=0;i<n;i++)scanf("%d",&a[i]);
    scanf("%d%d",&pos,&x);
    if(pos<0||pos>n)return 0;
    for(i=n;i>pos;i--)a[i]=a[i-1];
    a[pos]=x;
    n++;
    for(i=0;i<n;i++)printf("%d ",a[i]);
    return 0;
}
