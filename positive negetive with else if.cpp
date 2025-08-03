 #include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
	int a;
	printf("Enter the  number\n");
	scanf("%d",&a);
	if(a>0)
	{
		printf("%d is a  positive number",a);
	}
	else if(a<0)
	{
		printf("%d is a  negetive number",a);
	}
      else
	{
		printf("You enterd zero");
	}
	
getch();
return 0;

}
