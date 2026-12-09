#include<stdio.h>

// Java: public static void main(String []args)

int main(int argc, char *argv[]) {

    // int n; ist in C ok, unitialiserte Variablen zu verwenden -> -Wall

    int n = 334;

    printf("Hello World\n");

    printf("n hat den Wert %d\n", n);

    printf("argv[0] is %s\n", argv[0]);
    printf("argv[1] is %s\n", argv[1]);
    printf("argv[2] is %s\n", argv[2]);

    return 0;   // Exit code: Ausführung alles gut...
}