#include <stdio.h>

#include "utils.h"

void print_mac_address(const uint8_t *mac)
{
    for (int i = 0; i < 6; i++)
    {
        printf("%02X", mac[i]);

        if (i < 5)
        {
            printf(":");
        }
    }
}

void hex_dump(const uint8_t *buffer, uint32_t length)
{
    printf("\n========== Hex Dump ==========\n");

    for (uint32_t i = 0; i < length; i++)
    {
        if (i % 16 == 0)
        {
            printf("%04X : ", i);
        }

        printf("%02X ", buffer[i]);

        if ((i + 1) % 16 == 0)
        {
            printf("\n");
        }
    }

    if (length % 16 != 0)
    {
        printf("\n");
    }
}
