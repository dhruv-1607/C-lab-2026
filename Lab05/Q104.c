/*AN ENUMERATION WITH COLOR NAMES CAN BE USED IN A SWITCH STATEMENT TO DISPLAY THE HEXADECIMAL
COLOR CODE.*/

#include <stdio.h>

enum Color { RED, GREEN, BLUE };

int main() {
    enum Color color;
    int choice;

    printf("Choose a color:\n");
    printf("1. RED\n");
    printf("2. GREEN\n");
    printf("3. BLUE\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            color = RED;
            break;
        case 2:
            color = GREEN;
            break;
        case 3:
            color = BLUE;
            break;
        default:
            printf("Invalid choice.\n");
            return 1;
    }

    switch (color) {
        case RED:
            printf("Hexadecimal code for RED: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal code for GREEN: #00FF00\n");
            break;
        case BLUE:
            printf("Hexadecimal code for BLUE: #0000FF\n");
            break;
    }

    return 0;
}