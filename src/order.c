#include <stdio.h>
#include "../include/order.h"
#include "../include/menu.h"

#define ORDER_FILE "docs/orders.txt"

// takeOrder function defination
void takeOrder(void) {
    int id, qty;
    float price, total = 0.0f;
    char more;

    // show menu first
    viewMenu();

    printf("\n----- TAKE ORDER -----\n");

    do {
        printf("Enter item ID (from menu): ");
        if (scanf("%d", &id) != 1) {
            printf("Invalid input.\n");
            return;
        }

        price = getPriceById(id);
        if (price < 0) {
            printf("Invalid item ID!\n");
        } else {
            printf("Enter quantity: ");
            if (scanf("%d", &qty) != 1) {
                printf("Invalid quantity.\n");
                return;
            }

            total += price * qty;
            printf("Added to bill. Current total: Rs. %.2f\n", total);
        }

        printf("Add more items? (y/n): ");
        scanf(" %c", &more);

    } while (more == 'y' || more == 'Y');

    printf("\n===== FINAL BILL =====\n");
    printf("Total amount: Rs. %.2f\n", total);

    FILE *fp = fopen(ORDER_FILE, "a");
    if (fp == NULL) {
        printf("Error saving order to file!\n");
        return;
    }
    fprintf(fp, "Order total: %.2f\n", total);
    fclose(fp);

    printf("Order saved to file.\n");
}
