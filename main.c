#include <stdio.h>

typedef struct Plus_Macronutrients {
    double proteins;
    double lipids;
    double carbohydrates;
}   Plus_Macronutrients;

typedef struct Plus_Food_Calories {
    double calories;
}   Plus_Food_Calories;

typedef struct Plus_Food_Name {
    char *name;
}   Plus_Food_Name;

typedef struct Plus_Food {
    struct Plus_Food_Name;
    struct Plus_Food_Calories;
    Plus_Macronutrients macronutrients;
}   Plus_Food;

typedef struct Plus_Food_Vegetable {
    struct Plus_Food;
}   Plus_Food_Vegetable;

typedef struct Plus_Food_Fruit {
    struct Plus_Food;
}   Plus_Food_Fruit;

typedef struct Plus_Food_Meat {
    struct Plus_Food;
}   Plus_Food_Meat;

typedef struct  Plus_Food_Oilseed {
    struct Plus_Food;
}   Plus_Food_Oilseed;

typedef struct Plus_Food_Oil {
    struct Plus_Food;
}   Plus_Food_Oil;

int main(void) {

}