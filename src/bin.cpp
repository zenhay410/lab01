#include "bin.h"

int* to_bin(int n) {
    static int b[32];
    
    if (n < 0) n = 0;
    
    for (int i = 0; i < 32; i++) {
        b[i] = 0;
    }
    
    int t = n;
    int p = 31;
    
    while (t > 0) {
        if (t % 2 == 1) {
            b[p] = 1;
        }
        t = t / 2;
        p--;
        if (p < 0) break;
    }
    
    return b;
}