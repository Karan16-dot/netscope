#ifndef ETHERNET_H
#define ETHERNET_H

#include <stdint.h>

#include "parser_context.h"

void parse_ethernet_frame(const uint8_t *buffer,
                          ParserContext *context);
#endif
