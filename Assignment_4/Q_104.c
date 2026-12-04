#include <stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};

int main() {
    int choice;

    printf("Select a color:\n");
    printf("1. RED\n2. GREEN\n3. BLUE\n4. YELLOW\n5. BLACK\n6. WHITE\n");
    printf("Enter your choice (1-6): ");
    scanf("%d", &choice);

    switch ((enum Color)choice) {
        case RED:
            printf("Hexadecimal Code: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal Code: #00FF00\n");
            break;
        case BLUE:
            printf("Hexadecimal Code: #0000FF\n");
            break;
        case YELLOW:
            printf("Hexadecimal Code: #FFFF00\n");
            break;
        case BLACK:
            printf("Hexadecimal Code: #000000\n");
            break;
        case WHITE:
            printf("Hexadecimal Code: #FFFFFF\n");
            break;
        default:
            printf("Invalid color choice.\n");
    }

    return 0;
}