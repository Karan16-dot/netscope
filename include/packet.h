#ifndef PACKET_H
#define PACKET_H


#include <stdint.h>

#define MAC_ADDRESS_LENGTH 6

typedef struct{
  uint8_t destination_mac[MAC_ADRESS_LENGTH];
  uint8_t source_mac[MAC_ADRESS_LENGTH];
  uint16_t ethertype;

} EthernetHeader;



#endif
