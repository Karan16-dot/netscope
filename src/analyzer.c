#include <stdio.h>

#include "common.h"
#include "analyzer.h"

void analyzer_start(void){
    printf("==========================\n");
    printf("     %s v%s\n",NETSCOPE_NAME,NETSCOPE_VERSION);
    printf("    Network traffic analyzer\n");
    printf("===========================\n");
}