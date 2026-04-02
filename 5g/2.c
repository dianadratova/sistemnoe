#include <stdio.h>
typedef struct{
    float tank_capacity;
    int tank_psi;
    const char *suit_material;
}equiment;
typedef struct scuba{
    const char *name;
    equiment kit;
} diver;
void badge (diver d)
{
    printf ("Кличка : %s Резервную: %2.2f(%i) Костюм: %s\n", d.name, d.kit.tank_capacity, d.kit.tank_psi, d.kit.suit_material);
}
int main(){
    diver randy ={"Рэнди", {5.5,3500,"неопрен"}};
    badge (randy);
    return 0;
}