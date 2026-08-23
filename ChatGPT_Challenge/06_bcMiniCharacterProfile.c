#include <stdio.h>


int main() {
    char name[] = "Knight";
    int health = 100;
    int attack = 35;
    int defense = 20;
    int level = 8;
    int powerScore = (health + attack + defense) * level;

    printf("===== PLAYER STATS =====\n");
    printf("Name: %s\n", name);
    printf("Health: %d\n", health);
    printf("Attack: %d\n", attack);
    printf("Defense: %d\n", defense);
    printf("Level: %d\n", level);
    printf("Power Score : %d\n", powerScore);

    return 0;
}