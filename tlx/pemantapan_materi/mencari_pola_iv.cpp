#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    int prin = 0;

    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= i; j++) {
            if (prin == 10) {
                prin = 0;
            }
            cout << prin;
            prin++;
        }
        cout << endl;
    }
}