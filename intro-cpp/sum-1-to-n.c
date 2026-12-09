// alle werte von 1 bis n auflisten + sume am Ende

#include<stdio.h>

void sumTillN(int n) {
    int sum = 0;

    for(int idx = 1; idx <= n; idx++) {
        printf("%d\n",idx);
        sum += idx;
    }

    printf("Summer aller werte: %d\n", sum);
}

void printOneToN(int n) {
    for (int i=1;i<=n; i++) {
        printf("%d\n", i);
    }
}

int calcSum(int n) {
    int sum = 0;
    while(n>0) {
        sum = sum +n;
        n--;
    }
    return sum;
}

int main(int argc, char *argv[]) {

    int n = 22;

    printOneToN(n);
    printf("Summer aller Zahlen: %d", calcSum(n));

    return 0;   // Exit code: Ausführung alles gut...
}