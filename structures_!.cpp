#include<stdio.h>
#include<string.h>
struct student
{
	int rno;
	char name[50];
};
int main()
{
	//struct student s1={1,"Nischay"};
	struct student s1;
	//s1.rno=1;
	//strcpy(s1.name,"Nischay");
	printf("enter student details:");
	scanf("%d%s",&s1.rno,s1.name);
	printf("%d.%s",s1.rno,s1.name);
	struct student s2={2,"Abhyudaya"};
	printf("\n%d.%s",s2.rno,s2.name);
	return 0;
}
