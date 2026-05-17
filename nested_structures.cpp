//nested structures//
#include<stdio.h>
#include<string.h>
struct dob
{
	int date;
	char month[10];
	int year;
};
struct student 
{
	int rno;
	char name[40];
	struct dob d;
};

int main()
{
	struct student s1;
	s1.rno=1;
	strcpy(s1.name,"nischay");
	s1.d.date=14;
	strcpy(s1.d.month,"nov");
	s1.d.year=1995;
	printf("%d\n%s\n",s1.rno,s1.name);
	printf("%d/%s/%d",s1.d.date,s1.d.month,s1.d.year);
	return 0;
}
