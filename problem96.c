#include <stdio.h>
#include <string.h>

int main(){
    int n;
    printf("Enter the number of numbers: ");
    scanf("%d",&n);
    int arr[n];
    for( int i=0;i<n;i++){
        printf("%d) ",i+1);
        scanf("%d",&arr[i]);
        getchar();
    }

    int *ptr = arr;
    int temp,k;
    

    for( int j=0;j<n-1;j++){
        int min=j;
        for(k=j+1; k<n;k++){
        if(*(ptr+k)<*(ptr+min)){
        min = k;}}
        temp = *(ptr+j);
        *(ptr+j)=*(ptr+min);
        *(ptr+min)=temp;
        

    }
    printf("The assending order:\n");
    for(int i=0;i<n;i++){
    printf("%d, ",*(ptr+i));}

    return 0;
}