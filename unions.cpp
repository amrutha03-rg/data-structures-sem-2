//unions//
#include<stdio.h>
union data
{
	int i;
	float s;
};
int main()
{
	union data d;
	d.i=60;
	printf("%d\n",d.i);
	d.s=80.5;
	printf("%.2f",d.s);
	return 0;
}
