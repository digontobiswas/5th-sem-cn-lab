#include <stdio.h>

// Function to check endianness
void check_endianness() {
    unsigned int x = 1;
    char *c = (char*)&x;

    if (*c == 1)
        printf("Host Machine is Little Endian\n");
    else
        printf("Host Machine is Big Endian\n");
}

// Function to print bytes of a 4-byte integer
void print_bytes(unsigned int num) {
    unsigned char *byte = (unsigned char*)&num;
    printf("Bytes of the number (in memory order):\n");
    for (int i = 0; i < 4; i++) {
        printf("Byte %d: %02X\n", i, byte[i]);
    }
}

// Function to convert endianness
unsigned int convert_endianness(unsigned int num) {
    return ((num >> 24) & 0x000000FF) |
           ((num >> 8)  & 0x0000FF00) |
           ((num << 8)  & 0x00FF0000) |
           ((num << 24) & 0xFF000000);
}

int main() {
    unsigned int num;

    // 1. Check system endianness
    check_endianness();

    // 2. Input number
    scanf("%u", &num);

    // 3. Print bytes
    printf("\nOriginal number: %u\n", num);
    print_bytes(num);

    // 4. Convert endianness
    unsigned int converted = convert_endianness(num);
    printf("\nConverted number (Endianness swapped): %u\n", converted);

    // 5. Print bytes of converted number
    print_bytes(converted);

    return 0;
}
