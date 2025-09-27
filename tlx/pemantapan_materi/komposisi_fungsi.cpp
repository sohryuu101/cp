#include <iostream>
#include <vector>
using namespace std;

int func(int a, int b, int k, int x) {
    int hasil = abs(a * x + b);
    
    if (k > 1) {
        return func(a, b, k-1, hasil);
    } 
    
    return hasil;
}

int main() {
    int A, B, K, x;
    cin >> A >> B >> K >> x;
    
    cout << func(A, B, K, x);
}