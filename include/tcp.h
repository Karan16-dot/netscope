#ifndef TCP_H
#define TCP_H

#include <stdint.h>

void parse_tcp_segment(const uint8_t *buffer,ParserContext *context);

#endif
