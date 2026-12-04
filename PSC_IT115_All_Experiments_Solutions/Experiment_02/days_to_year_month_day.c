// Roll No: IT115
#include <stdio.h>
int main(void) {
    int d, y, m;
    scanf("%d",&d);
    y=d/360;
    d%=360;
    m=d/30;
    d%=30;
    printf("%d Years %d Months %d Days\n",y,m,d);
    return 0;
}
