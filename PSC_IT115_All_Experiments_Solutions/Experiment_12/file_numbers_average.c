// Roll No: IT115
#include <stdio.h>
int main(void) {
    FILE *f;
    int n, x, i, sum=0, count=0;
    scanf("%d",&n);
    if(n<=0)return 0;
    f=fopen("numbers.txt","w");
    if(!f)return 1;
    for(i=0;i<n;i++) {
        scanf("%d",&x);
        fprintf(f,"%d\\n",x);
    }
    fclose(f);
    f=fopen("numbers.txt","r");
    if(!f)return 1;
    while(fscanf(f,"%d",&x)==1) {
        sum+=x;
        count++;
    }
    fclose(f);
    printf("Average=%.2f\\n",(double)sum/count);
    return 0;
}
