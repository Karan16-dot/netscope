#include <stdio.h>
#include <arpa/inet.h>

#include "packet.h"
#include "ethernet.h"
#include "ipv4.h"
#include "logger.h"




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

    printf("EtherType       : 0x%04X\n", ntohs(eth->ethertype));


   if(ntohs(eth->ethertype)==0x0800)
{
parse_ipv4_packet(buffer + sizeof(EthernetHeader));

}
