


#include <stdio.h>

#include "menu.h"

void display_menu(void)
{
    printf("\n");
    printf("=============== MAIN MENU ===============\n");
    printf("1. Load Packet File\n");
    printf("2. Capture Live Traffic\n");
    printf("3. View Statistics\n");
    printf("4. View Logs\n");
    printf("5. Configuration\n");
    printf("6. Help\n");
    printf("0. Exit\n");
    printf("-----------------------------------------\n");
}

void process_menu(void)
{
    int choice;

    while (1)
    {
        display_menu();

        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("\nInvalid input! Please enter a number.\n");

            while (getchar() != '\n');

            continue;
        }

        switch (choice)
        {
            case 1:
                printf("\n[INFO] Loading packet file...\n");
                break;

            case 2:
                printf("\n[INFO] Starting live packet capture...\n");
                break;

            case 3:
                printf("\n[INFO] Displaying statistics...\n");
                break;

            case 4:
                printf("\n[INFO] Opening logs...\n");
                break;

            case 5:
                printf("\n[INFO] Opening configuration...\n");
                break;

            case 6:
                printf("\n========== HELP ==========\n");
                printf("1 -> Load packet file\n");
                printf("2 -> Capture live traffic\n");
                printf("3 -> View statistics\n");
                printf("4 -> View logs\n");
                printf("5 -> Configuration\n");
                printf("0 -> Exit\n");
                break;

            case 0:
                printf("\nThank you for using NetScope.\n");
                printf("Exiting...\n");
                return;

            default:
                printf("\nInvalid choice! Please select a valid option.\n");
        }
    }
}
