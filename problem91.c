#include <stdio.h>
#include <string.h>

int main(){
    long n;
    printf("Enter the number: ");
    scanf("%d",&n);

    long *ptr = &n;
    printf("Square of %ld is: %ld\n",n,(*ptr)*(*ptr));
    printf("Cube of %ld is: %ld",n,(*ptr)*(*ptr)*(*ptr));
    return 0;
}