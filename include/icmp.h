#ifndef ICMP_H
#define ICMP_H

#include <stdint.h>

void parse_icmp_packet(const uint8_t *buffer);

#endif
