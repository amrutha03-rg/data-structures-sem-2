//copying structure elements//
#include<stdio.h>
typedef struct stu
{
	int rno;
	int m1,m2;
};
int main()
{
    stu s1,s2;
	s1.rno=1;
	s1.m1=95;
	s1.m2=98;
	s2=s1;
	printf("after copying s2 data\n");
	printf("rno :%d\nm1 :%d\nm2 :%d",s2.rno,s2.m1,s2.m2);
	return 0;
}
