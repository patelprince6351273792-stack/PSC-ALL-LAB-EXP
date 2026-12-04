// Roll No: IT115
#include <stdio.h>
int main(void) {
    FILE *f;
    int c;
    char s[500];
    f=fopen("data.txt","w");
    if(!f)return 1;
    puts("Enter text (one line):");
    fgets(s,sizeof s,stdin);
    fputs(s,f);
    fclose(f);
    f=fopen("data.txt","r");
    if(!f)return 1;
    while((c=fgetc(f))!=EOF)putchar(c);
    fclose(f);
    return 0;
}
