#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../include/menu.h"

#define MENU_FILE "docs/menu.txt"

// addMenuItem function defination
void addMenuItem(void) {
    // opening file in append mode since we have to add items in menu 
    FILE *fp = fopen(MENU_FILE, "a");
    if (fp == NULL) {
        printf("Error opening menu file!\n");
        return;
    }

    Item item;

    // taking input for item id also ensuring whether it's valid integer or not
    printf("\nEnter item ID: ");
    if (scanf("%d", &item.id) != 1) {
        printf("Invalid input.\n");
        fclose(fp);
        return;
    }

    getchar();  // clear newline left by scanf

    // taking input for item name also ensuring value is present
    printf("Enter item name: ");
    if (fgets(item.name, sizeof(item.name), stdin) == NULL) {
        printf("Error reading name.\n");
        fclose(fp);
        return;
    }
    item.name[strcspn(item.name, "\n")] = '\0';

    // taking input for price
    printf("Enter price: ");
    if (scanf("%f", &item.price) != 1) {
        printf("Invalid price.\n");
        fclose(fp);
        return;
    }

    // Save in file
    fprintf(fp, "%d,%s,%.2f\n", item.id, item.name, item.price);
    fclose(fp);

    printf("Item added to menu!\n");
}

// viewMenu function defination
void viewMenu(void) {
    FILE *fp = fopen(MENU_FILE, "r");
    if (fp == NULL) {
        printf("No menu found. Add items first.\n");
        return;
    }

    Item item;
    char line[200];

    // formatting menu
    printf("\n------ MENU ------\n");
    printf("%-5s %-25s %-10s\n", "ID", "Name", "Price");

    while (fgets(line, sizeof(line), fp)) {
        if (sscanf(line, "%d,%49[^,],%f", &item.id, item.name, &item.price) == 3) {
            printf("%-5d %-25s Rs. %-10.2f\n", item.id, item.name, item.price);
        }
    }

    fclose(fp);
}

// getPriceById function defination
float getPriceById(int id) {
    FILE *fp = fopen(MENU_FILE, "r");
    if (fp == NULL) {
        return -1.0f; // no menu
    }

    Item item;
    char line[200];

    while (fgets(line, sizeof(line), fp)) {
        if (sscanf(line, "%d,%49[^,],%f", &item.id, item.name, &item.price) == 3) {
            if (item.id == id) {
                fclose(fp);
                return item.price;
            }
        }
    }

    fclose(fp);
    return -1.0f;
}
