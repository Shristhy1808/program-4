#include<stdio.h>
#include<conio.h>
void main()
{
	int c=0,num=109,rev=0,r,s=0;
	clrscr();
	while(num!=0)
	{
		s=s+num%10;
		r=num%10;
		rev=rev*10+r;
		num=num/10;

	}
	printf("\nTotal digits are:%d",rev);
	printf("\n%d",s);

	getch();
}

