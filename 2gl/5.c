#include <stdio.h>
int main()
{
	char first_name[20];
	char last_name[20];
	printf("Введите имя и фамилия: ");
	scanf("%19s %19s",first_name,last_name);
	printf("Имя: %s фамилия:%s\n",first_name,last_name);
	return 0;
	
}