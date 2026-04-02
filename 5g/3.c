#include <stdio.h>

typedef struct{
    const char *name;
    const char *species;
    int age;
}turtle;

void happe_birthday(turtle *t)
{
    (*t).age=(*t).age +1;
    printf ("С днем рожждения, %s! Теперь тебе %i лет! \n",(*t).name, (*t).age);
}
int main (){
    turtle myrtle={"Торитилла", "Кожистая черепаха", 99};
    happe_birthday (&myrtle);
    printf("%s прожила %i лет\n", myrtle.name, myrtle.age);
    return 0;
}