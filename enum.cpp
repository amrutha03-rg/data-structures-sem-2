//enumeration//
#include<stdio.h>
enum day
{
	MON=1,TUE,WED,THUR,FRI,SAT,SUN
};
int main()
{
	enum day today;

	today = WED;
	printf("today is day number:%d\n",today);
	return 0;
}
