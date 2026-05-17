//unions arrays//
#include<stdio.h>
struct student
{
	int rno;
	int mark1,mark2,mark3;
};
int main()
{
	struct student s[3];
	int i;
	for(i=0;i<=3;i++)
	{
		printf("enter %d student data\n",i+1);
		scanf("%d",&s[i].rno);
		printf("enter marks:");
		scanf("%d %d %d",&s[i].mark1,&s[i].mark2,&s[i].mark3);
	}
	printf("student marks\n");
	for (i=0;i<=3;i++)
	{
		printf("%d.%d %d %d\n",s[i].rno,s[i].mark1,s[i].mark2,s[i].mark3);
	}
	return 0;
}
