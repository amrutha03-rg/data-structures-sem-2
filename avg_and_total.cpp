//write a  program to find total,average of n students using structures//
#include<stdio.h>
struct stu
{
	int rno;
	int m1,m2,m3;
	int total;
	float avg;
};
int main()
{
	struct stu s[60];
	int n,i;
	printf("enter no of students:");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		printf("enter student rollno and marks:");
		scanf("%d%d%d%d",&s[i].rno,&s[i].m1,&s[i].m2,&s[i].m3);
		s[i].total=s[i].m1 + s[i].m2 + s[i].m3;
		s[i].avg= (s[i].total)/3;
	}
	printf("rno total avg\n");
	for(i=0;i<n;i++)
	{
		printf("%d   %d   %.2f\n",s[i].rno,s[i].total,s[i].avg);
	}
	return 0;
}
