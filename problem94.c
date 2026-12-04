#include <stdio.h>
#include <string.h>

int main(){
    char str[200],rev[200];
    printf("Enter the string: ");
    fgets(str,200,stdin);
    str[strcspn(str,"\n")]='\0';

    int n =strlen(str);
    char *ptr = str,*res=rev;
    char *end = str+n-1;

    while(*ptr!='\0'){
        *res=*end;
        res++;
        end--;
        ptr++;

    }

    *res='\0';

    printf("The reverse string: %s\n",rev);

    return 0;


}
