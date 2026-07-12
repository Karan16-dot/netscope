#ifndef PACKET_H
#define PACKET_H

#include <stdint.h>

#define MAC_ADDRESS_LENGTH 6

typedef struct
{
    uint8_t destination_mac[MAC_ADDRESS_LENGTH];
    uint8_t source_mac[MAC_ADDRESS_LENGTH];
    uint16_t ethertype;

} EthernetHeader;
typedef struct
{
    uint16_t hardware_type;

    uint16_t protocol_type;

    uint8_t hardware_size;

    uint8_t protocol_size;

    uint16_t opcode;

    uint8_t sender_mac[6];

    uint32_t sender_ip;

    uint8_t target_mac[6];

    uint32_t target_ip;

} ARPHeader;
typedef struct
{
    uint8_t type;

    uint8_t code;

    uint16_t checksum;

} ICMPHeader;
typedef struct
{
    uint16_t source_port;

    uint16_t destination_port;

    uint16_t length;

    uint16_t checksum;

} UDPHeader;
typedef struct
{
    uint8_t version_ihl;
    uint8_t type_of_service;

    uint16_t total_length;
    uint16_t identification;
    uint16_t flags_fragment_offset;

    uint8_t ttl;
    uint8_t protocol;

    uint16_t header_checksum;

    uint32_t source_ip;
    uint32_t destination_ip;

} IPv4Header;

typedef struct
{
    uint16_t source_port;
    uint16_t destination_port;

    uint32_t sequence_number;
    uint32_t acknowledgement_number;

    uint16_t data_offset_flags;
    uint16_t window_size;

    uint16_t checksum;
    uint16_t urgent_pointer;

} TCPHeader;

#endif
