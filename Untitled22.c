#include<stdio.h>

int main()
{
    int id;
    char name[100],ch[10];
    printf("Enter ID: ");
    scanf("%d",&id);

    printf("Enter Name: ");
    gets(ch);
    gets(name);

    printf("\n%d %s  ",id, name);

}
