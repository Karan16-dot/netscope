#include <string.h>

#include "parser_context.h"

void parser_context_init(ParserContext *context)
{
    memset(context, 0, sizeof(ParserContext));

    parsed_packet_init(&context->packet);
}
