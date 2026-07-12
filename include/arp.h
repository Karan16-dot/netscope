#ifndef ARP_H
#define ARP_H

#include <stdint.h>

void parse_arp_packet(const uint8_t *buffer);

#endif
