// Roll No: IT115
#include <stdio.h>
double amount(double p,double r,int n) {
    int i;
    for(i=0;i<n;i++)p*=1+r;
    return p;
}
int main(void) {
    double p, r;
    int n;
    scanf("%lf%lf%d",&p,&r,&n);
    printf("Total amount=%.2f\n",amount(p,r,n));
    return 0;
}
