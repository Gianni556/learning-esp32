#include<stdint.h>
#include<stdio.h>


int main(int argc, char **argv) {

    // 8 Bit unsinged int
    // . -> 0
    // - -> 1
    // 5 Bits (. oder -), 3 Bits Länge
    uint8_t val;
    uint8_t cnt;
    uint8_t result;

    val = 0;    // initialer Wert
    cnt = 0;

    // Empfang - ... 1. Bit (von "vorne") auf 1
    // 10000 001
    // Empfang . ... 2. Bit (von "vorne") auf 0 -> cnt erhöhen 
    // 10000 010
    // Empfang - ... 3. Bit (von "vorne") auf 1 -> cnt erhöhen
    // 10100 011

    // Bitwise AND    &
    // Shift <<, >>
    // Bitwise OR     |

    val = val | (1 << 7);
    cnt ++;

    // result = val + cnt;
    // | bitwise or, & bitwise and
    result = val | (cnt & 0x7);
    printf("0x%02x 0x%02x 0x%02x\n", val, cnt, result);

    // 2. Zeichen . -> 0
    val = val | (0 << 6);
    cnt ++;

    result = val | (cnt & 0x7);
    printf("0x%02x 0x%02x 0x%02x\n", val, cnt, result);

    // 3. Zeichen - -> 1 
    val = val | (1 << 5);
    cnt ++;

    result = val | (cnt & 0x7);
    printf("0x%02x 0x%02x 0x%02x\n", val, cnt, result);

    return 0;
}