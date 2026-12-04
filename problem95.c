#include <stdio.h>
#include <string.h>

struct employee_data{
    char name[50];
    int number;
    float salary;
};

int main(){
    int n;
    printf("Enter the number of employees: ");
    scanf("%d",&n);
    getchar();
    struct employee_data employee[n];
    struct employee_data *ptr = employee;

    for(int i=0;i<n;i++){
        
        printf("Name: ");
        fgets(ptr->name,50,stdin);
        ptr->name[strcspn(ptr->name,"\n")]='\0';

        printf("Employee number: ");
        scanf("%d",&ptr->number);
        getchar();

        printf("Employee salary: ");
        scanf("%f",&ptr->salary);
        getchar();
        ptr++;

    }
        ptr = employee;
        printf("Employee details:\n");

        for(int j=0;j<n;j++){
        
        printf("Employee name: %s\n",ptr->name);
        printf("Employee number: %d\n",ptr->number);
        printf("Employee salary: %.2f\n",ptr->salary);
        ptr++;
}


return 0;
}