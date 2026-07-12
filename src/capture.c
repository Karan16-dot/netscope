#include <stdio.h>
#include <stdlib.h>

#include "capture.h"
#include "parser.h"
#include "logger.h"

void read_pcap_file(const char *filename)
{
    FILE *file = fopen(filename, "rb");

    if (file == NULL)
    {
        log_error("Unable to open capture file.");
        return;
    }

    PcapGlobalHeader global_header;

    if (fread(&global_header,
              sizeof(PcapGlobalHeader),
              1,
              file) != 1)
    {
        log_error("Invalid PCAP file.");

        fclose(file);

        return;
    }

    printf("\n========== PCAP FILE ==========\n");

    printf("Magic Number : 0x%X\n",
           global_header.magic_number);

    printf("Version      : %u.%u\n",
           global_header.version_major,
           global_header.version_minor);

    printf("Snap Length  : %u\n",
           global_header.snaplen);

    printf("Link Type    : %u\n",
           global_header.network);

    printf("----------------------------------------\n");

    int packet_number = 1;

    while (1)
    {
        PcapPacketHeader packet_header;

        if (fread(&packet_header,
                  sizeof(PcapPacketHeader),
                  1,
                  file) != 1)
        {
            break;
        }

        uint8_t *packet =
            (uint8_t *)malloc(packet_header.included_length);

        if (packet == NULL)
        {
            log_error("Memory allocation failed.");

            break;
        }

        if (fread(packet,
                  packet_header.included_length,
                  1,
                  file) != 1)
        {
            free(packet);

            break;
        }

        printf("\n========================================\n");
        printf("Packet #%d\n", packet_number++);
        printf("Captured Length : %u bytes\n",
               packet_header.included_length);
        printf("========================================\n");

        parse_packet(packet);

        free(packet);
    }

    fclose(file);

    log_info("Finished reading capture file.");
}
