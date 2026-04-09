#include <stdio.h>
#include "hfcal.h"

void display_calories(float weight, float distance, float coeff)
{
    printf("Вес %3.2f килограмм\n", weight);
    printf("Растояние: %3.2f километров\n",distance );
    printf("Сожение калорий: %4.2f кал\n", coeff * weight * distance);
}