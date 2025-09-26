#include <iostream>
#include "bin.h"

using namespace std;

int main() {
    int n;
    cin >> n;
    
    if (n < 0) n = 0;
    
    int* r = to_bin(n);
    
    cout << n << " -> [";
    for (int i = 0; i < 32; i++) {
        cout << r[i];
        if (i < 31) cout << ",";
    }
    cout << "]" << endl;
    
    return 0;
}