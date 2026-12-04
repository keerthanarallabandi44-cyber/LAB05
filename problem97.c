#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(){
    char str[200];
    printf("Enter the string: ");
    fgets(str,200,stdin);
    str[strcspn(str,"\n")]='\0';

    char *ptr = str;
    int count =0;
    
    while(*ptr != '\0'){
        char lower = tolower(*ptr);
        if(lower == 'a' || lower =='e' || lower == 'i' || lower== 'o' || lower == 'u')
        count++;
        ptr++;
    }

    printf("vovel count: %d",count);
    return 0;
}