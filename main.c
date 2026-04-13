#include <stdio.h>
#include <stdint.h>

int main()
{
	uint8_t buf[64] = {0};

	buf[0] = 0x02;
	buf[1] = 0xFC;
	buf[2] = 0x04;
}
