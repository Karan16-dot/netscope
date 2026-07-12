#ifndef CAPTURE_H
#define CAPTURE_H

#include <stdint.h>

/*
 * PCAP Global Header
 * Present once at the beginning of every .pcap file.
 */
typedef struct
{
    uint32_t magic_number;

    uint16_t version_major;
    uint16_t version_minor;

    int32_t thiszone;

    uint32_t sigfigs;

    uint32_t snaplen;

    uint32_t network;

} PcapGlobalHeader;

/*
 * Every packet inside the PCAP file begins with
 * one of these headers.
 */
typedef struct
{
    uint32_t ts_sec;

    uint32_t ts_usec;

    uint32_t included_length;

    uint32_t original_length;

} PcapPacketHeader;

/*
 * Reads an entire PCAP file and sends every packet
 * to the parser.
 */
void read_pcap_file(const char *filename);

#endif
