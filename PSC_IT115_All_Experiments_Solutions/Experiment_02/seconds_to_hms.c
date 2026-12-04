// Roll No: IT115
#include <stdio.h>
int main(void) {
    int s, h, m;
    scanf("%d",&s);
    h=s/3600;
    m=(s%3600)/60;
    s%=60;
    printf("%02d:%02d:%02d\n",h,m,s);
    return 0;
}
