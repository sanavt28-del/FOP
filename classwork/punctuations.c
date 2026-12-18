#include <stdio.h>

int add(int,int,int);
float average(int,int,int);


int main()
{
	int w,x,y,z;
	float a;
	
	w=5;
	x=6;
	y=7;
	
	z=add(w,x,y);
	a=average(w,x,y);
	
	printf("\n%d + %d + %d = %d", w, x, y, z);
	printf("\nAverage = %.2f",a);
	
	return 0;
}

int add(int p,int q,int s)
{
	return p+q+s;
}

float average(int p,int q,int s)
{
	return (p+q+s)/3.0;
}
