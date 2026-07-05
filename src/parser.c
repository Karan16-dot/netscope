#include <stdio.h>

#include "packet.h"
#include "parser.h"

void parse_ethernet_frame(const uint8_t *buffer)
{
    const EthernetHeader *eth = (const EthernetHeader *)buffer;

    printf("\n========== Ethernet Header ==========\n");

    printf("Destination MAC : ");

    for (int i = 0; i < MAC_ADDRESS_LENGTH; i++)
    {
        printf("%02X", eth->destination_mac[i]);

        if (i < MAC_ADDRESS_LENGTH - 1)
            printf(":");
    }

    printf("\n");

    printf("Source MAC      : ");

    for (int i = 0; i < MAC_ADDRESS_LENGTH; i++)
    {
        printf("%02X", eth->source_mac[i]);

        if (i < MAC_ADDRESS_LENGTH - 1)
            printf(":");
    }

    printf("\n");

    printf("EtherType       : 0x%04X\n", eth->ethertype);
}
