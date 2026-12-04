#include <stdio.h>
#include <string.h>

int main(){
    char str[200];
    printf("Enter the string: ");
    fgets(str,200,stdin);
    str[strcspn(str,"\n")]='\0';

    int in_word=0,words=0;
    char *ptr = str;
    int n= strlen(str);

while(ptr< str + n){

    if(*ptr==' '||*ptr=='\t'){
    in_word =0;}
    else if(in_word==0){
        in_word=1;
    words++;
    }
    ptr++;
}

printf("word count: %d",words);
return 0;
}