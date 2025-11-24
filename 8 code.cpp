#include <stdio.h>

int main() {
    char categories[3][20] = {"Appetizers", "Main Course", "Desserts"};

    char items[3][3][30] = {
        {"Spring Rolls", "Garlic Bread", "Soup"},
        {"Grilled Chicken", "Pasta Alfredo", "Beef Burger"},
        {"Ice Cream", "Brownie", "Fruit Salad"}
    };

    float prices[3][3] = {
        {6.5, 5.0, 4.5},
        {12.0, 14.5, 9.0},
        {3.5, 7.0, 8.5}
    };

    printf("---------- Restaurant Menu ----------\n\n");

    for (int i = 0; i < 3; i++) {
        printf("%s:\n", categories[i]);
        for (int j = 0; j < 3; j++) {
            printf("  %-20s $%.2f\n", items[i][j], prices[i][j]);
        }
        printf("\n");
    }

    printf("------ Budget-Friendly Options (Under $10) ------\n\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (prices[i][j] < 10) {
                printf("%-20s $%.2f   (%s)\n", items[i][j], prices[i][j], categories[i]);
            }
        }
    }

    return 0;
}

