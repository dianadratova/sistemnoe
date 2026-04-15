#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>  
int main(int argc, char *argv[])
{
    char *my_env[] = {"JUICE=персик и яблоко", NULL};
    execle("diner_info", "diner_info", "4", NULL, my_env);
    printf("Обедов: %s\n", argv[1]);
    printf("Сок: %s\n", getenv("JUICE"));
    return 0;
}