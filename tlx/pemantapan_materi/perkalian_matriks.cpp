#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N, M, P;
    cin >> N >> M >> P;

    int arr[N][M];
    int arr2[M][P];

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            int x;
            cin >> x;

            arr[i][j] = x;
        }
    }

    for (int i = 0; i < M; i++) {
        for (int j = 0; j < P; j++) {
            int x;
            cin >> x;

            arr2[i][j] = x;
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < P; j++) {
            int hasil = 0;
            for (int k = 0; k < M; k++) {
                hasil += arr[i][k] * arr2[k][j];
            }
            cout << hasil << " ";
        }
        cout << endl;
    }
}