#include <string.h>

#include "parsed_packet.h"

void parsed_packet_init(ParsedPacket *packet)
{
    memset(packet, 0, sizeof(ParsedPacket));

    packet->protocol = PROTOCOL_UNKNOWN;
}
