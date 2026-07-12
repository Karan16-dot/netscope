#ifndef UTILS_H
#define UTILS_H

#include <stdint.h>

void print_mac_address(const uint8_t *mac);

void hex_dump(const uint8_t *buffer, uint32_t length);

#endif
