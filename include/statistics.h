#ifndef STATISTICS_H
#define STATISTICS_H

#include <stdint.h>

/*
 * Types of packets supported by NetScope.
 */
typedef enum
{
    PACKET_TOTAL = 0,

    PACKET_ETHERNET,

    PACKET_IPV4,

    PACKET_TCP,

    PACKET_UDP,

    PACKET_ICMP,

    PACKET_ARP,

    PACKET_COUNT

} PacketType;

/*
 * Stores all packet counters.
 */
typedef struct
{
    uint64_t counters[PACKET_COUNT];

} PacketStatistics;

/*
 * Initializes statistics.
 */
void statistics_init(void);

/*
 * Increments one counter.
 */
void statistics_increment(PacketType type);

/*
 * Prints all statistics.
 */
void statistics_print(void);

#endif
