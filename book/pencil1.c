#include <stdio.h>
int main(){
    int card_count=11;
    if (card_count>10)
        puts("Карты в колоде удачные.Повышаем ставку.");
    int c=10;
    while(c>0){
        puts("Я не должен писать код в виде классов");
        c=c-1;
    }
    char ex[20];
    puts("Введите имя вашей девушки");
    scanf("%19s",ex);
    printf ("Дорогая %s.\n\n\t С тобой покончено.\n",ex);

    char suit='H';
    switch(suit){
    case 'C':
        puts("Clubs(Трефы)");
        break;
    case 'D':
        puts("Diamonds (Бубны)");
        break;
    case 'H':
        puts("Hearts(Черви)");
        break;
    default:
        puts("Spades(Пики)");
    }
}