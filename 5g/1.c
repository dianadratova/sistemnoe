#include <stdio.h>

struct perferences {
    const char *food;
    float exercise_hours;
};
struct fish {
    const char *name;
    const char *species;
    int teeth;
    int age;
    struct perferences care;
};

void catalog(struct fish f){
    printf("%s - это %s с %i зубами.Ему %i года\n", f.name, f.species, f.teeth, f.age);
}

void lable(struct fish f){
    printf("Кличка: %s\nРазновидность:%s\n%i года, %i зубов\n", f.name, f.species, f.teeth, f.age);
}

int main(){
    struct fish snappy = {"Зубастик", "пиранья", 69, 4, {"Мясо", 7.5}};
    printf("Привет, %s\n", snappy.name);
    snappy.teeth = 68;
    catalog(snappy);
    lable(snappy);
    return 0;
}

