#include "validator.h"

bool validate_ethernet_frame(uint32_t packet_length)
{
    return packet_length >= 14;
}

bool validate_ipv4_header(uint32_t packet_length,
                          uint32_t header_length,
                          uint32_t total_length)
{
    if (header_length < 20)
        return false;

    if (total_length < header_length)
        return false;

    if (packet_length < total_length)
        return false;

    return true;
}

bool validate_tcp_header(uint32_t tcp_header_length)
{
    return tcp_header_length >= 20;
}
