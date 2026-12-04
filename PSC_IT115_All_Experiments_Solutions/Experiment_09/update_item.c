// Roll No: IT115
#include <stdio.h>
struct Item {
    char name[40];
    float price;
    int quantity;
}
;
void update(struct Item *p,float price,int qty) {
    p->price=price;
    p->quantity=qty;
}
int main(void) {
    struct Item x;
    scanf("%39s%f%d",x.name,&x.price,&x.quantity);
    {
        float p;
        int q;
        scanf("%f%d",&p,&q);
        update(&x,p,q);
    }
    printf("%s %.2f %d\\n",x.name,x.price,x.quantity);
    return 0;
}
