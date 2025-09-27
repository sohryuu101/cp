#include <iostream>

using namespace std;

void buat_gunung(int n) {
    if (n == 1) {
        cout << "*" << endl;
    } else {
        buat_gunung(n-1);
        for (int i = 0; i < n; i++) {
            cout << "*";

            if (i == (n-1)) {
                cout << endl;
            }
        }
        buat_gunung(n-1);
    }
}

int main() {
    int N;
    cin >> N;

    buat_gunung(N);
    return 0;
}