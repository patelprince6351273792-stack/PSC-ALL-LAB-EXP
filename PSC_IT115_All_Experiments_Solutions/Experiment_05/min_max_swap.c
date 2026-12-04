// Roll No: IT115
#include <stdio.h>
int main(void) {
    int a[100], n, i, mi=0, ma=0, t;
    scanf("%d",&n);
    if(n<1||n>100)return 0;
    for(i=0;i<n;i++) {
        scanf("%d",&a[i]);
        if(a[i]<a[mi])mi=i;
        if(a[i]>a[ma])ma=i;
    }
    printf("Min=%d Max=%d\n",a[mi],a[ma]);
    t=a[mi];
    a[mi]=a[ma];
    a[ma]=t;
    for(i=0;i<n;i++)printf("%d ",a[i]);
    return 0;
}
