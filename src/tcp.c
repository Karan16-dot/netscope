#include <stdio.h>
#include <arpa/inet.h>

#include "packet.h"
#include "tcp.h"
#include "logger.h"

#include "statistics.h"

/* TCP Flag Masks */
#define TCP_FIN 0x01
#define TCP_SYN 0x02
#define TCP_RST 0x04
#define TCP_PSH 0x08
#define TCP_ACK 0x10
#define TCP_URG 0x20

/*----------------------------------------------------------
 * Prints all TCP flags that are set.
 *---------------------------------------------------------*/
static void print_tcp_flags(uint16_t flags)
{
    printf("Flags            : ");

    if (flags & TCP_FIN)
        printf("FIN ");

    if (flags & TCP_SYN)
        printf("SYN ");

    if (flags & TCP_RST)
        printf("RST ");

    if (flags & TCP_PSH)
        printf("PSH ");

    if (flags & TCP_ACK)
        printf("ACK ");

    if (flags & TCP_URG)
        printf("URG ");

    printf("\n");
}

/*----------------------------------------------------------
 * Parses a TCP Segment
 *---------------------------------------------------------*/
void parse_tcp_segment(const uint8_t *buffer)
{
   statistics_increment(PACKET_TCP);
    const TCPHeader *tcp = (const TCPHeader *)buffer;

    uint16_t data_offset_flags = ntohs(tcp->data_offset_flags);

    /* Upper 4 bits contain the TCP header length */
    uint8_t data_offset = (data_offset_flags >> 12) & 0x0F;

    /* Lower 6 bits contain the TCP flags */
    uint16_t flags = data_offset_flags & 0x003F;

    printf("\n========== TCP Header ==========\n");

    printf("Source Port      : %u\n",
           ntohs(tcp->source_port));

    printf("Destination Port : %u\n",
           ntohs(tcp->destination_port));

    printf("Sequence Number  : %u\n",
           ntohl(tcp->sequence_number));

    printf("Acknowledgment   : %u\n",
           ntohl(tcp->acknowledgement_number));

    printf("Header Length    : %u bytes\n",
           data_offset * 4);

    printf("Window Size      : %u\n",
           ntohs(tcp->window_size));

    printf("Checksum         : 0x%04X\n",
           ntohs(tcp->checksum));

    printf("Urgent Pointer   : %u\n",
           ntohs(tcp->urgent_pointer));

    print_tcp_flags(flags);

    log_info("TCP segment parsed successfully.");
}
