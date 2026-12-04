#include <stdio.h>
#include <string.h>

int main(){

    char string1[200],copy[200];
    printf("Enter the string: " );
    fgets(string1,200,stdin);
    string1[strcspn(string1,"\n")]='\0';

    char *ptr=string1;
    char *cpy=copy;

    int n=strlen(string1);
    for(int i=0;i<n;i++){
        *cpy=*ptr;
        *ptr++;
        *cpy++;
    }
    *cpy='\0';

    printf("the copy of the string is: %s",copy);

    return 0;

}
