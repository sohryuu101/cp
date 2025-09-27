#include <iostream>
#include <cmath>

using namespace std;

bool cek_prima(int x) {
    if (x == 1) {
        return false;
    }

    if (x > 999) {
        for (int i = 2; i < sqrt(x); i++) {
            if (x % i == 0) {
                return false;
            }
        }
    } else {
        for (int i = 2; i < x; i++) {
            if (x % i == 0) {
                return false;
            }
        }
    }

    return true;
}

int main() {
    int Q;
    cin >> Q;

    for (int i = 0; i < Q; i++) {
        int x;
        cin >> x;

        if (cek_prima(x)) {
            cout << "YA" << endl;
        } else {
            cout << "BUKAN" << endl;
        }
    }

    return 0;
}