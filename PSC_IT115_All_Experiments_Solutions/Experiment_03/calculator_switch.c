// Roll No: IT115
#include <stdio.h>
int main(void) {
    double a, b;
    char op;
    scanf("%lf %c %lf",&a,&op,&b);
    switch(op) {
        case '+':printf("%.2f",a+b);
        break;
        case '-':printf("%.2f",a-b);
        break;
        case '*':printf("%.2f",a*b);
        break;
        case '/':if(b)printf("%.2f",a/b);
        else puts("Division by zero");
        break;
        default:puts("Invalid operator");
    }
    return 0;
}
