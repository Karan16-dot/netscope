#ifndef PARSED_PACKET_H
#define PARSED_PACKET_H

#include <stdint.h>

typedef enum
{
    PROTOCOL_UNKNOWN = 0,

    PROTOCOL_ETHERNET,

    PROTOCOL_ARP,

    PROTOCOL_IPV4,

    PROTOCOL_IPV6,

    PROTOCOL_TCP,

    PROTOCOL_UDP,

    PROTOCOL_ICMP

} ProtocolType;

typedef struct
{
    uint32_t packet_number;

    uint32_t packet_length;

    ProtocolType protocol;

    char source_ip[16];

    char destination_ip[16];

    uint16_t source_port;

    uint16_t destination_port;

} ParsedPacket;

void parsed_packet_init(ParsedPacket *packet);

#endif
