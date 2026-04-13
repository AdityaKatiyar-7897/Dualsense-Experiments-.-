#include <stdio.h>
#include <stdint.h>
#include <hidapi.h>



int main()
{

    hid_device* device = hid_open( 0x054C , 0x0CE6, NULL);

    if(device == NULL){
    	printf("No controller found");
    	return 1;
    }
	uint8_t buf[64] = {0};

	buf[0] = 0x02;
	buf[1] = 0xFC;
	buf[2] = 0x04;

	buf[45] = 255; // red
	buf[46] = 0; // green
	buf[47] = 0; // blue

	hid_write(device , buf , 64);
	hid_close(device);
}
