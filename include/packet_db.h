#ifndef PACKET_DB_H
#define PACKET_DB_H

#include <stdint.h>

#define MAX_PACKETS 100000

typedef struct
{
    uint32_t packet_number;

    char source_ip[16];
    char destination_ip[16];

    uint16_t source_port;
    uint16_t destination_port;

    uint16_t protocol;

    uint32_t packet_length;

} PacketInfo;

void packet_db_init(void);

int packet_db_add(const PacketInfo *packet);

const PacketInfo *packet_db_get(uint32_t index);

uint32_t packet_db_size(void);

void packet_db_print_summary(void);

#endif
