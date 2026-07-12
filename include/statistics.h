#ifndef STATISTICS_H
#define STATISTICS_H

#include <stdint.h>

typedef enum
{
    PACKET_TOTAL,

    PACKET_ETHERNET,

    PACKET_IPV4,

    PACKET_TCP,

    PACKET_UDP,

    PACKET_ICMP,

    PACKET_ARP,

    PACKET_COUNT

} PacketType;

typedef struct
{
    uint64_t counters[PACKET_COUNT];

} PacketStatistics;

void statistics_init(void);

void statistics_increment(PacketType type);

void statistics_print(void);

#endif
