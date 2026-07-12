#include <stdio.h>
#include <arpa/inet.h>

#include "packet.h"
#include "ipv4.h"
#include "tcp.h"
#include "logger.h"

/* Private helper function */
static const char *get_protocol_name(uint8_t protocol)
{
    switch (protocol)
    {
        case 1:
            parse_tcp_segment(buffer+ihl*4);
            break;

        case 6:
            parse_udp_datagram(buffer+ihl*4);
            break;

        case 17:
            parse_udp_datagram(buffer + ihl*4);
            break;

        default: printf("unsupported 
            protocol.\n"); break;
    }
}

void parse_ipv4_packet(const uint8_t *buffer,ParserContext *context)
{
    const IPv4Header *ip = (const IPv4Header *)buffer;

    uint8_t version = ip->version_ihl >> 4;
    uint8_t ihl = ip->version_ihl & 0x0F;

    char source_ip[INET_ADDRSTRLEN];
    char destination_ip[INET_ADDRSTRLEN];

    inet_ntop(AF_INET,
              &ip->source_ip,
              source_ip,
              sizeof(source_ip));

    inet_ntop(AF_INET,
              &ip->destination_ip,
              destination_ip,
              sizeof(destination_ip));

    printf("\n========== IPv4 Header ==========\n");

    printf("Version          : %u\n", version);
    printf("Header Length    : %u bytes\n", ihl * 4);
    printf("Total Length     : %u\n", ntohs(ip->total_length));
    printf("TTL              : %u\n", ip->ttl);

    printf("Protocol         : %s (%u)\n",
           get_protocol_name(ip->protocol),
           ip->protocol);

    printf("Source IP        : %s\n", source_ip);
    printf("Destination IP   : %s\n", destination_ip);

    switch (ip->protocol)
    {
        case 6:
            log_info("TCP packet detected.");
            parse_tcp_segment(buffer + (ihl * 4));
            break;

        case 17:
            log_info("UDP parser not implemented yet.");
            break;

        case 1:
            log_info("ICMP parser not implemented yet.");
            break;

        default:
            log_warning("Unknown IPv4 protocol.");
            break;
    }
}
