#include <stdio.h>
#include <string.h>

int main(){
    char str1[200];
    printf("Enter the string: ");
    fgets(str1,200,stdin);
    str1[strcspn(str1,"\n")]='\0';
    int count=0,space_count=0;
    char *ptr=str1;
    while (*ptr!='\0'){
        count++;
        if (*ptr ==' ')
        space_count++;
        ptr++;
    }

    printf("Character count including spaces: %d\n",count);
    printf("Character count excluding spaces %d",count-space_count);
    
    return 0;


}
