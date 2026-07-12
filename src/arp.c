#include <stdio.h>
#include <arpa/inet.h>

#include "packet.h"
#include "arp.h"
#include "utils.h"
#include "logger.h"

static const char *arp_opcode_to_string(uint16_t opcode)
{
    switch (opcode)
    {
        case 1:
            return "ARP Request";

        case 2:
            return "ARP Reply";

        default:
            return "Unknown";
    }
}

void parse_arp_packet(const uint8_t *buffer)
{
    const ARPHeader *arp =
        (const ARPHeader *)buffer;

    char sender_ip[INET_ADDRSTRLEN];
    char target_ip[INET_ADDRSTRLEN];

    inet_ntop(AF_INET,
              &arp->sender_ip,
              sender_ip,
              sizeof(sender_ip));

    inet_ntop(AF_INET,
              &arp->target_ip,
              target_ip,
              sizeof(target_ip));

    printf("\n========== ARP Header ==========\n");

    printf("Hardware Type : %u\n",
           ntohs(arp->hardware_type));

    printf("Protocol Type : 0x%04X\n",
           ntohs(arp->protocol_type));

    printf("Opcode        : %s (%u)\n",
           arp_opcode_to_string(ntohs(arp->opcode)),
           ntohs(arp->opcode));

    printf("Sender MAC    : ");
    print_mac_address(arp->sender_mac);
    printf("\n");

    printf("Sender IP     : %s\n", sender_ip);

    printf("Target MAC    : ");
    print_mac_address(arp->target_mac);
    printf("\n");

    printf("Target IP     : %s\n", target_ip);

    log_info("ARP packet parsed.");
}
