#ifndef PARSER_H
#define PARSER_H

#include <stdint.h>
#include "parser_context.h"

void parse_packet(const uint8_t *buffer,
                  ParserContext *context);
#endif
