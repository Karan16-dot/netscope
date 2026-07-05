#include <stdio.h>
#include <stdint.h>

#include "parser.h"

int main(void)
{
    uint8_t packet[] =
    {
        /* Destination MAC */
        0xFF,0xFF,0xFF,0xFF,0xFF,0xFF,

        /* Source MAC */
        0xAA,0xBB,0xCC,0xDD,0xEE,0xFF,

        /* EtherType (IPv4) */
        0x08,0x00
    };

    parse_ethernet_frame(packet);

    return 0;
}
