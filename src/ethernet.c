#include <stdio.h>
#include <arpa/inet.h>

#include "packet.h"
#include "ethernet.h"
#include "ipv4.h"
#include "logger.h"

#include "statistics.h"

void parse_ethernet_frame(const uint8_t *buffer)
{

    statistics_increment(PACKET_TOTAL);
   statistics_increment(PACKET_ETHERNET);
    const EthernetHeader *eth = (const EthernetHeader *)buffer;

    uint16_t ether_type = ntohs(eth->ethertype);

    printf("\n========== Ethernet Header ==========\n");

    printf("Destination MAC : ");

    for (int i = 0; i < MAC_ADDRESS_LENGTH; i++)
    {
        printf("%02X", eth->destination_mac[i]);

        if (i < MAC_ADDRESS_LENGTH - 1)
        {
            printf(":");
        }
    }

    printf("\n");

    printf("Source MAC      : ");

    for (int i = 0; i < MAC_ADDRESS_LENGTH; i++)
    {
        printf("%02X", eth->source_mac[i]);

        if (i < MAC_ADDRESS_LENGTH - 1)
        {
            printf(":");
        }
    }

    printf("\n");

    printf("EtherType       : 0x%04X\n", ether_type);

    switch (ether_type)
    {
        case 0x0800:
            log_info("IPv4 packet detected.");
            parse_ipv4_packet(buffer + sizeof(EthernetHeader));
            break;

        case 0x0806:
            log_info("ARP packet detected. Parser not implemented yet.");
            break;

        case 0x86DD:
            log_info("IPv6 packet detected. Parser not implemented yet.");
            break;

        default:
            log_warning("Unknown EtherType.");
            break;
    }
}
