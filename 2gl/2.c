#include <stdio.h>

void fortune_cookie(char mag[])
{
	printf("Сообщение гласит: %s\n,mag");
	printf("msg занимает %i байтов\n",sizeof(mag));
	
}
int main()
{
	char quote[]="Печенье вас полнит";
	fortune_cookie(quote);
	return 0;
}