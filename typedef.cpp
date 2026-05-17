//typedef//
#include<stdio.h>
#include<string.h>
typedef struct students
{
	char name[50];
	char branch[50];
	int idno;
}stu;
int main()
{
	stu s;
	strcpy(s.name,"aditya");
	strcpy(s.branch,"cse");
	s.idno=108;
	printf("%s\n",s.name);
	printf("%s\n",s.branch);
	printf("%d\n",s.idno);
	return 0;
}
