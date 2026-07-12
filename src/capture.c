#include <stdio.h>
#include <stdlib.h>

#include "capture.h"
#include "parser.h"

void read_pcap_file(const char *filename)
{
    FILE *file = fopen(filename, "rb");

    if (file == NULL)
    {
        printf("Unable to open %s\n", filename);
        return;
    }

    PcapGlobalHeader global_header;

    if (fread(&global_header,
              sizeof(PcapGlobalHeader),
              1,
              file) != 1)
    {
        printf("Invalid PCAP file.\n");
        fclose(file);
        return;
    }

    printf("\n========== PCAP FILE ==========\n");
    printf("Version : %u.%u\n",
           global_header.version_major,
           global_header.version_minor);

    printf("Snaplen : %u\n",
           global_header.snaplen);

    printf("\nReading packets...\n");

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
            malloc(packet_header.included_length);

        if (packet == NULL)
        {
            printf("Memory allocation failed.\n");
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

        printf("\n---------------------------------\n");
        printf("Packet Length : %u bytes\n",
               packet_header.included_length);

        parse_packet(packet);

        free(packet);
    }

    fclose(file);
}
