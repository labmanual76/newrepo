
#include<stdio.h>
int main(){
    int id;
    char name[100],temp[10];

    printf("Enter your ID: ");
    scanf("%d",&id);



    printf("Enter your name: ");
    gets(temp);
    gets(name);

    printf("%s",name);

}
