#include <stdio.h>


int main() {
    char characterName[50];
    int age, health, attack, defense, level;
    printf("Enter character name: ");
    scanf("%49s", characterName);
    printf("Enter character age: ");
    scanf("%d", &age);
    printf("Enter character health: ");
    scanf("%d", &health);
    printf("Enter character attack: ");
    scanf("%d", &attack);
    printf("Enter character defense: ");
    scanf("%d", &defense);
    printf("Enter character level: ");
    scanf("%d", &level);
    printf("===== CHARACTER PROFILE =====\n");
    printf("|     Name    - %s          |\n", characterName);
    printf("|     Age     - %d          |\n", age);
    printf("|     Health  - %d          |\n", health);
    printf("|     Attack  - %d          |\n", attack);
    printf("|     Defense - %d          |\n", defense);
    printf("|     Level   - %d          |\n", level);
    printf("_____________________________\n");

    return 0;
}