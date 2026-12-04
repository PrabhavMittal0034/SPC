// Name: Prabhav Mittal
#include <stdio.h>

int g = 10;          // global (extern linkage)

void counter() {
    static int s = 0; // retains value between calls
    int a = 0;        // auto: reset every call
    s++; a++;
    printf("static = %d, auto = %d\n", s, a);
}

int main() {
    extern int g;
    register int r = 5;
    counter();
    counter();
    counter();
    printf("extern g = %d, register r = %d\n", g, r);
    return 0;
}
