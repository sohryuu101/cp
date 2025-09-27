#include <iostream>
#include <vector>

using namespace std;

vector<vector<int>> operasi_rotasi_90(const vector<vector<int>>& arr) {
    int N = arr.size();
    int M = arr[0].size();
    vector<vector<int>> ans(M, vector<int>(N));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            ans[j][N - 1 - i] = arr[i][j];
        }
    }

    return ans;
}

vector<vector<int>> operasi_rotasi_180(const vector<vector<int>>& arr) {
    return operasi_rotasi_90(operasi_rotasi_90(arr));
}

vector<vector<int>> operasi_rotasi_270(const vector<vector<int>>& arr) {
    return operasi_rotasi_90(operasi_rotasi_180(arr));
}

vector<vector<int>> operasi_refleksi_horizontal(const vector<vector<int>>& arr) {
    int N = arr.size();
    int M = arr[0].size();
    vector<vector<int>> ans(N, vector<int>(M));

    int k = N - 1;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            ans[i][j] = arr[k][j];
        }
        k -= 1;
    } 

    return ans;
}

vector<vector<int>> operasi_refleksi_vertikal(const vector<vector<int>>& arr) {
    int N = arr.size();
    int M = arr[0].size();
    vector<vector<int>> ans(N, vector<int>(M));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            ans[i][j] = arr[i][M - 1 -j];
        }
    } 

    return ans;
}

void print_vector(const vector<vector<int>>& arr) {
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[0].size(); j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    } 
}

int main() {
    int N, M, X;
    cin >> N >> M >> X;

    vector<vector<int>> arr(N, vector<int>(M));

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            int x;
            cin >> x;

            arr[i][j] = x;
        }
    } 

    string op;

    for (int i = 0; i < X; i++) {
        cin >> op;

        if (op == "90") {
            arr = operasi_rotasi_90(arr);
        } else if (op == "180") {
            arr = operasi_rotasi_180(arr);
        } else if (op == "270") {
            arr = operasi_rotasi_270(arr);
        } else if (op == "_") {
            arr = operasi_refleksi_horizontal(arr);
        } else {
            arr = operasi_refleksi_vertikal(arr);
        }
    }

    print_vector(arr);

    return 0;
}