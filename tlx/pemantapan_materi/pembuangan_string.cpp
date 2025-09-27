#include <iostream>
#include <string>
using namespace std;

int main() {
    string S, T;
    cin >> S >> T;

    while (S.find(T) != string::npos) {
        S = S.erase(S.find(T), T.size());
    }

    cout << S;

    return 0;
}