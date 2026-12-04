// Roll No: IT115
#include <stdio.h>
int main(void) {
    int a[100], n, i, pos;
    scanf("%d",&n);
    if(n<1||n>100)return 0;
    for(i=0;i<n;i++)scanf("%d",&a[i]);
    scanf("%d",&pos);
    if(pos<0||pos>=n)return 0;
    for(i=pos;i<n-1;i++)a[i]=a[i+1];
    n--;
    for(i=0;i<n;i++)printf("%d ",a[i]);
    return 0;
}
