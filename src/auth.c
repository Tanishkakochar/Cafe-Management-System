#include <stdio.h>
#include <string.h>
#include "../include/auth.h"

#define USER_FILE "docs/users.txt"

// login function defination
int login(void) {
    FILE *fp = fopen(USER_FILE, "r");
    if (fp == NULL) {
        printf("Cannot open users file (%s)!\n", USER_FILE);
        return 0;
    }

    char inputUser[50], inputPass[50];
    char fileUser[50], filePass[50];
    int found = 0;

    // takes user input
    printf("\n===== LOGIN =====\n");
    printf("Username: ");
    scanf("%49s", inputUser);
    printf("Password: ");
    scanf("%49s", inputPass);

    // main logic
    while (fscanf(fp, "%49s %49s", fileUser, filePass) == 2) {
        if (strcmp(inputUser, fileUser) == 0 &&
            strcmp(inputPass, filePass) == 0) {
            found = 1;
            break;
        }
    }

    fclose(fp);

    if (found) {
        printf("Login successful. Welcome, %s!\n", inputUser);
        return 1;
    } else {
        printf("Invalid username or password.\n");
        return 0;
    }
}