#include <stdio.h>
#include "../include/auth.h"
#include "../include/menu.h"
#include "../include/order.h"

// main function
int main(void) {
    // user authentication
    if (!login()) {
        printf("Exiting program...\n");
        return 0;
    }

    int choice;

    while (1) {
        printf("\n====== CAFE MANAGEMENT SYSTEM ======\n");
        printf("1. Add menu item\n");
        printf("2. View menu\n");
        printf("3. Take order\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input.\n");
            return 0;
        }

        switch (choice) {
            case 1: addMenuItem(); break;
            case 2: viewMenu(); break;
            case 3: takeOrder(); break;
            case 4:
                printf("Exiting... Thank you!\n");
                return 0;
            default:
                printf("Invalid choice. Try again.\n");
        }
    }

    return 0;
}
