#ifndef VALIDATOR_H
#define VALIDATOR_H

#include <stdint.h>
#include <stdbool.h>

bool validate_ethernet_frame(uint32_t packet_length);

bool validate_ipv4_header(uint32_t packet_length,
                          uint32_t header_length,
                          uint32_t total_length);

bool validate_tcp_header(uint32_t tcp_header_length);

#endif
