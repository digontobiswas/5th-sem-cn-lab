#include <stdio.h>

// Define the structure
struct pkt {
    char ch1;
    char ch2[2];
    char ch3;
};

int main() {
    unsigned int num;

    // Input a 4-byte number
   
    scanf("%u", &num);

    // Create structure and store each byte
    struct pkt data;
    data.ch1     = (num & 0x000000FF);         // Byte 1 (LSB)
    data.ch2[0]  = (num & 0x0000FF00) >> 8;    // Byte 2
    data.ch2[1]  = (num & 0x00FF0000) >> 16;   // Byte 3
    data.ch3     = (num & 0xFF000000) >> 24;   // Byte 4 (MSB)

    // Print individual structure members
    printf("\nStored Bytes in Structure:\n");
    printf("ch1      : %u\n", (unsigned char)data.ch1);
    printf("ch2[0]   : %u\n", (unsigned char)data.ch2[0]);
    printf("ch2[1]   : %u\n", (unsigned char)data.ch2[1]);
    printf("ch3      : %u\n", (unsigned char)data.ch3);

    // Reconstruct the original number
    unsigned int reconstructed = 0;
    reconstructed |= (unsigned char)data.ch1;
    reconstructed |= ((unsigned char)data.ch2[0]) << 8;
    reconstructed |= ((unsigned char)data.ch2[1]) << 16;
    reconstructed |= ((unsigned char)data.ch3) << 24;

    // Print the reconstructed number
    printf("\nReconstructed Number: %u\n", reconstructed);

    return 0;
}
