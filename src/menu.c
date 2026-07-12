


#include <stdio.h>

#include "menu.h"
#include "logger.h"
#include "capture.h"
#include "statistics.h"

void process_menu(void)
{
    int choice;

    while (1)
    {
        printf("\n");
        printf("=============== NetScope ===============\n");
        printf("1. Load Packet File\n");
        printf("2. Capture Live Traffic\n");
        printf("3. View Statistics\n");
        printf("4. View Logs\n");
        printf("5. Configuration\n");
        printf("6. Help\n");
        printf("0. Exit\n");
        printf("----------------------------------------\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1)
        {
            while (getchar() != '\n');
            log_error("Invalid input.");

            continue;
        }

        switch (choice)
        {
            case 1:
            {
                log_info("Loading packet capture file...");
                read_pcap_file("capture.pcap");
                break;
            }

            case 2:
            {
                log_info("Live packet capture is not implemented yet.");
                break;
            }

            case 3:
            {
                statistics_print();
                break;
            }

            case 4:
            {
                log_info("Log viewer is not implemented yet.");
                break;
            }

            case 5:
            {
                log_info("Configuration module is not implemented yet.");
                break;
            }

            case 6:
            {
                printf("\n========== Help ==========\n");
                printf("1. Load Packet File\n");
                printf("   Reads packets from capture.pcap and parses them.\n\n");

                printf("2. Capture Live Traffic\n");
                printf("   (Coming Soon)\n\n");

                printf("3. View Statistics\n");
                printf("   Displays packet statistics collected so far.\n\n");

                printf("4. View Logs\n");
                printf("   (Coming Soon)\n\n");

                printf("5. Configuration\n");
                printf("   (Coming Soon)\n\n");

                printf("0. Exit\n");
                break;
            }

            case 0:
            {
                log_info("Exiting NetScope...");
                return;
            }

            default:
            {
                log_warning("Invalid menu option.");
                break;
            }
        }
    }
}
