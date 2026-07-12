#include <stdio.h>
#include <arpa/inet.h>
#include "packet.h"
#include "parser.h"

#include "parser.h"
#include "ethernet.h"

void parse_packet(const uint8_t *buffer,
                  ParserContext *context)
{
    parse_ethernet_frame(buffer, context);
}
