#include<stdio.h>
#include<stdint.h>


void printArr(uint8_t arr[], int arrCnt) {
    for (int idx = 0; idx < arrCnt; idx++)
        printf("arr[%d] = %d\n", idx, arr[idx]);
}

int main(int argc, char **argv) {

    // Array fixer größe am Stack, by Default keine Initialisierung
    uint8_t arr[3];

    uint8_t arr2[3] = {0};

    printf("%d\n", arr2[0]);

    uint8_t arr3[3] = {1,2,3};
    int arr3Size = 3;

    // man kann Array nicht nach seiner Länge fragen...
    for (int idx = 0; idx < arr3Size; idx++)
        printf("%d\n", arr3[idx]);

    printArr(arr3, 3);

    // hier list er einfach auf den nächsten speichrplatzt der nach dem array kommt und gibt aus was auch immer da steht
    printf("%d\n", arr3[3]);
}