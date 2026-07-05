#include <stdio.h>

#include "packet.h"


int main(void){

printf("Ethernet Header Size : %lu bytes\n",
      sizeof(EthernetHeader));

return 0;
}
