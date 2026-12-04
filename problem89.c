#include <stdio.h>
#include <string.h>

int main(){
    char arr1[200],copy[200],arr2[200];

    printf("Enter the string: ");
    fgets(arr1,200,stdin);
    arr1[strcspn(arr1,"\n")]='\0';

    char *str1=arr1,*cpy=copy,*str2=arr2;
    int n=strlen(arr1);
    char *end=arr1+n-1;

    for(int i=0;i<n;i++){
        *cpy = *str1;
        str1++;
        cpy++;
    }
    *cpy='\0';

    for(int j=0;j<n;j++){
        *str2=*end;
        str2++;
        end--;
    }
    *str2='\0';
    

    printf("the copy of the string: %s\n",copy);
    printf("reverse of the string: %s",arr2);

    return 0;

}