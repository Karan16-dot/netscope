#include <stdio.h>

#include "capture.h"
#include "common.h"
#include "analyzer.h"

void analyzer_start(void){
    printf("==========================\n");
    printf("     %s v%s\n",NETSCOPE_NAME,NETSCOPE_VERSION);
    printf("    Network traffic analyzer\n");
    printf("===========================\n");
}


void load_capture_file(void)
{
  read_pcap_file("capture.pcap");
}
