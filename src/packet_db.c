#include <stdio.h>
#include <string.h>

#include "packet_db.h"

static PacketInfo database[MAX_PACKETS];
static uint32_t packet_count = 0;

void packet_db_init(void)
{
    packet_count = 0;
}

int packet_db_add(const PacketInfo *packet)
{
    if (packet_count >= MAX_PACKETS)
    {
        return -1;
    }

    database[packet_count] = *packet;
    packet_count++;

    return 0;
}

const PacketInfo *packet_db_get(uint32_t index)
{
    if (index >= packet_count)
    {
        return NULL;
    }

    return &database[index];
}

uint32_t packet_db_size(void)
{
    return packet_count;
}

void packet_db_print_summary(void)
{
    printf("\n========== Packet Database ==========\n");

    printf("Stored Packets : %u\n", packet_count);
}
