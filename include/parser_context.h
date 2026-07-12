#ifndef PARSER_CONTEXT_H
#define PARSER_CONTEXT_H

#include "parsed_packet.h"

typedef struct
{
    ParsedPacket packet;

    unsigned int packet_number;

} ParserContext;

void parser_context_init(ParserContext *context);

#endif
