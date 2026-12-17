
#include <stdio.h>
#include <stdint.h>

int main()
{
    uint32_t reg = 0x00FAFAFA;

    printf("Original Register Value: 0x%08X\n", reg);

    reg = reg & ~(0x0F << 8);

    printf("Modified Register Value: 0x%08X\n", reg);

    return 0;
}
