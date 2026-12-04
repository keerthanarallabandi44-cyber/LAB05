#include <stdio.h>
#include <string.h>

int main(){
    int n;
    printf("Enter the number of numers: ");
    scanf("%d",&n);

    int arr[n];
    for( int i=0;i<n;i++){
        printf("%d) ",i+1);
        scanf("%d",&arr[i]);
        
    }

    int *ptr = arr;
    int max =*ptr;
    ptr++;
    while (ptr < arr + n){
        if (*ptr>max)
        max=*ptr;
        ptr++;
    }

    printf("Max of the given list: %d",max);

    return 0;



}