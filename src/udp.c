#include <stdio.h>
#include <arpa/inet.h>

#include "packet.h"
#include "udp.h"
#include "logger.h"

void parse_udp_datagram(const uint8_t *buffer)
{
    const UDPHeader *udp =
        (const UDPHeader *)buffer;

    printf("\n========== UDP Header ==========\n");

    printf("Source Port      : %u\n",
           ntohs(udp->source_port));

    printf("Destination Port : %u\n",
           ntohs(udp->destination_port));

    printf("Length           : %u\n",
           ntohs(udp->length));

    printf("Checksum         : 0x%04X\n",
           ntohs(udp->checksum));

    log_info("UDP datagram parsed.");
}
