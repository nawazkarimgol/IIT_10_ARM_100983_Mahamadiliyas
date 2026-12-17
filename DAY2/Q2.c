
#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t reg = 0x104A0FCA;
    uint32_t result;

    result = (reg >> 19) & 0x3F;

    printf("Extracted Value: 0x%X\n", result);

    return 0;
}
