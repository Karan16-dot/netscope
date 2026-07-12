#include <stdio.h>
#include <string.h>

#include "statistics.h"

static PacketStatistics statistics;

void statistics_init(void)
{
    memset(&statistics, 0, sizeof(PacketStatistics));
}

void statistics_increment(PacketType type)
{
    if (type < PACKET_COUNT)
    {
        statistics.counters[type]++;
    }
}

void statistics_print(void)
{
    printf("\n========== Packet Statistics ==========\n");

    printf("Total Packets    : %llu\n",
           (unsigned long long)statistics.counters[PACKET_TOTAL]);

    printf("Ethernet         : %llu\n",
           (unsigned long long)statistics.counters[PACKET_ETHERNET]);

    printf("IPv4             : %llu\n",
           (unsigned long long)statistics.counters[PACKET_IPV4]);

    printf("TCP              : %llu\n",
           (unsigned long long)statistics.counters[PACKET_TCP]);

    printf("UDP              : %llu\n",
           (unsigned long long)statistics.counters[PACKET_UDP]);

    printf("ICMP             : %llu\n",
           (unsigned long long)statistics.counters[PACKET_ICMP]);

    printf("ARP              : %llu\n",
           (unsigned long long)statistics.counters[PACKET_ARP]);
}
