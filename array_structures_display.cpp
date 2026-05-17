//write a c program to create a array of structure to read 5 students data//
#include<stdio.h>
struct student
{
	int rno;
	char name[80];
};
int main()
{
	struct student s[20];
	int i;
	for(i=0;i<5;i++)
	
	{
		printf("enter %d student data\n",i+1);
		scanf("%d%s",&s[i].rno,s[i].name);
	}
	printf("student details\n");
	for (i=0;i<5;i++)
	{
		printf("%d.%s\n",s[i].rno,s[i].name);
	}
	return 0;
}

