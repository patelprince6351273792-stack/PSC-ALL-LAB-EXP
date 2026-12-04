// Roll No: IT115
#include <stdio.h>
double add(double a,double b) {
    return a+b;
}
double sub(double a,double b) {
    return a-b;
}
double mul(double a,double b) {
    return a*b;
}
double divide(double a,double b) {
    return a/b;
}
int main(void) {
    double a, b;
    scanf("%lf%lf",&a,&b);
    printf("+ %.2f\\n- %.2f\\n* %.2f\\n",add(a,b),sub(a,b),mul(a,b));
    if(b)printf("/ %.2f\\n",divide(a,b));
    else puts("Cannot divide by zero");
    return 0;
}
