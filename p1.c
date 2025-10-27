
#include<stdio.h>
int main(){
    int salary, additional;
    printf("Enter Salary: ");
    scanf("%d",&salary);

    additional=salary* (20.0/100);


    printf("Salary is : %d",additional+salary);

}
