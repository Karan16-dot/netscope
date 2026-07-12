#include <stdio.h>
#include <arpa/inet.h>

#include "packet.h"
#include "icmp.h"
#include "logger.h"

static const char *icmp_type_to_string(uint8_t type)
{
    switch (type)
    {
        case 0:
            return "Echo Reply";

        case 3:
            return "Destination Unreachable";

        case 5:
            return "Redirect";

        case 8:
            return "Echo Request";

        case 11:
            return "Time Exceeded";

        case 13:
            return "Timestamp";

        default:
            return "Unknown";
    }
}

void parse_icmp_packet(const uint8_t *buffer)
{
    const ICMPHeader *icmp =
        (const ICMPHeader *)buffer;

    printf("\n========== ICMP Header ==========\n");

    printf("Type      : %u (%s)\n",
           icmp->type,
           icmp_type_to_string(icmp->type));

    printf("Code      : %u\n",
           icmp->code);

    printf("Checksum  : 0x%04X\n",
           ntohs(icmp->checksum));

    log_info("ICMP packet parsed.");
}
