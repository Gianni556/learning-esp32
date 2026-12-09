#include <stdio.h>

// hier werden nur die values kopiert und nicht die referenzen bzw. speicherort
// call by value
void swap(int a, int b) {
    int tmp = a;
    a = b;
    b = tmp;
}

// hier werden die Referenzen (Pointer (Spiecheradresse)) genommen. nicht die values
// call by referenz
void swapP(int *a, int *b) {
    // Das geht nicht mehr weil ich versuche auf einen int (tmp) eine Referenz (a) zu speichern
    // int tmp = a;
    int tmp = *a; // Das * (derefenzierungsoperator) greift auf speicher zu, der vom Pointer referenziert wird also ->
    // schreibe in tmp den Wert (nicht die Referenz) von a

    // Schreibe in den Wert von a den Wert von b
    *a = *b;

    // Schreibe in b den Wert von tmp rein. (tmp ist keine Referenz deswegen kein *)
    *b = tmp;
}

void sumUp(int *sum, int start, int end) {
    for(int idx = start; idx < end; idx++) {
        *sum += idx;
    }
}

int main(int argc, char **argv) {

    int i = 123;
    int j = 567;

    printf("i=%d j=%d\n", i, j);
    swap(i, j);
    printf("i=%d j=%d\n", i, j);
    swapP(&i, &j); // & ... Adressoperator -> liefert die Adresse (=Referenz) einer Variable wieder
    printf("i=%d j=%d\n\n", i, j);

    int start = 3;
    int end = 10;
    int sum = 0;

    sumUp(&sum, start, end);

    printf("The Sum from every Number between %d and %d is %d\n", start, end, sum);

    return 0;
}

