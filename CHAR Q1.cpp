#include<stdio.h>
int main()
{
	int a;
	printf("enter the character");
	scanf("%s",&a);
	if(a=='A'||a=='E'||a=='I'||a=='O'||a=='U')
	{
	printf("it is vowel");
    }
	else
	{
	printf("it is consonant");
	return 0;
    }
}
