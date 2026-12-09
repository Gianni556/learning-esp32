#include <stdio.h>
#include <stdint.h>

/*
typedef int ganzzahl;

void f(ganzzahl a) {

}
*/

// zählt die Anzahl der 1en im Byte v
// Schritt 1: mit bekannten Bordmitteln
// Schritt 2: Verwendung der Bit-Operationen
int countOnes(uint8_t v) {
    int count = 0;

    while(v > 0) {
        if(v % 2 == 1) {
            count++;
        }
        v = v / 2;
    }
    
    return count;
}

int countOnesV2(uint8_t v) {
    int count = 0;

    while(v > 0) {
        //count += v % 2;
        count = count + (v & 0x01); // maskiert letzte bit  / statt 0x01 geht auch einfach 1;
        // die klammern brauchen wir weil das + höhere Priorität hat. also macht es zuerst + count und dann den vergleich

        // gleich wie v = v / 2;
        v = v >> 1;
    }
    
    return count;
}

int countOnesV3(uint8_t v) {
    int count = 0;


    while(v > 0) {
        if(v % 2 == 1) {
            count++;
        }
        v = v / 2;
    }
    
    return count;
}

int isPowerOfTwo(uint8_t v)  {
    // wenn v eine 2er Potenz => 1
    // sonst => 0
    int count = 0;

    if(v & 0x01) return 0;

    while (v > 0 && count <= 1) {
        count += v & 0x01;
        v=v >> 1;
    }

    return count == 1 ? 1 : 0;
}

void printAsPorwersOf2(uint8_t v) {
    int num = 0;
    for(int i = 0; i < 8; i++) {
        // if(v >> i & 0x01) {
        //     num = 1;
        // } else {
        //     num = 0;
        // }
        v >> i & 0x01 ? 1 : 0
        printf("%d * 2^%d +\n",num,i);
    }
}

int main(int argc, char **argv) {
    uint8_t max = 255;  //bzw. max = 0xff;
    uint8_t v = 0x80;

    uint8_t val = 23;
    printf("%d....\n", val << 2); //Multiplikation mit 4 bei << 1 Multiplikation mit 2 bei << 3 Multiplikation mit 6

    printf("%d...\n", val >> 1); // Division durch 2

    uint8_t a = max + 1;

    printf("a is %d\n",a);
    printf("v is %d\n",v);
    printf("max in hexadecimal is %x\n\n", max);

    printf("%d\n",countOnes(255));
    printf("%d\n\n",countOnesV2(255));

    printf("Ist 128 eine potenz von 2: %d\n", isPowerOfTwo(128));
    printf("Ist 4 eine potenz von 2: %d\n", isPowerOfTwo(4));
    printf("Ist 10 eine potenz von 2: %d\n\n", isPowerOfTwo(10));

    printAsPorwersOf2(255);

    return 0;
}