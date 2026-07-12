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
    if (type >= PACKET_COUNT)
    {
        return;
    }

    statistics.counters[type]++;
}

void statistics_print(void)
{
    printf("\n");
    printf("========== NetScope Statistics ==========\n");

    printf("Total Packets      : %llu\n",
           (unsigned long long)statistics.counters[PACKET_TOTAL]);

    printf("Ethernet Packets   : %llu\n",
           (unsigned long long)statistics.counters[PACKET_ETHERNET]);

    printf("IPv4 Packets       : %llu\n",
           (unsigned long long)statistics.counters[PACKET_IPV4]);

    printf("TCP Packets        : %llu\n",
           (unsigned long long)statistics.counters[PACKET_TCP]);

    printf("UDP Packets        : %llu\n",
           (unsigned long long)statistics.counters[PACKET_UDP]);

    printf("ICMP Packets       : %llu\n",
           (unsigned long long)statistics.counters[PACKET_ICMP]);

    printf("ARP Packets        : %llu\n",
           (unsigned long long)statistics.counters[PACKET_ARP]);

    printf("=========================================\n");
}
