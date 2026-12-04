// Roll No: IT115
#include <stdio.h>
void amount(double p,double r,int n) {
    int i;
    for(i=0;i<n;i++)p*=1+r;
    printf("Total amount=%.2f\n",p);
}
int main(void) {
    double p, r;
    int n;
    scanf("%lf%lf%d",&p,&r,&n);
    amount(p,r,n);
    return 0;
}
