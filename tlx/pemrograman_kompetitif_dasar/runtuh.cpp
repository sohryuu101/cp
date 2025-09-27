#include <iostream>
#include <vector>

using namespace std;

pair<vector<vector<int>>, int> hilangkan_baris_penuh(vector<vector<int>> arr) {
    int R = arr.size();
    int C = arr[0].size();

    int baris_terbawah = 0;

    for (int i = 0; i < R; i++) {
        int sum = 0;

        for (int j = 0; j < C; j++) {
            sum += arr[i][j];
        }

        if (sum == C) {
            for (int j = 0; j < C; j++) {
                arr[i][j] = 0;
            }

            baris_terbawah = i;
        }
    }

    return {arr, baris_terbawah};
}

vector<vector<int>> turun_ke_bawah(vector<vector<int>> arr, int baris_terbawah) {
    int R = arr.size();
    int C = arr[0].size();

    for (int j = 0; j < C; j++) {
        int count_1 = 0;

        for (int i = 0; i <= baris_terbawah; i++) {
            if (arr[i][j] == 1) {
                count_1+=1;

                arr[i][j] = 0;
            }
        }  

        for (int i = 0; i < R; i++) {
            if (arr[i][j] == 1) {
                if (count_1 > 0) {
                    for (int k = count_1; k > 0; k--) {
                        arr[i-k][j] = 1;
                    }
                }

                break;
            }

        } 
    }

    return arr;
}

void print_vector(const vector<vector<int>>& arr) {
    for (int i = 0; i < arr.size(); i++) {
        for (int j = 0; j < arr[0].size(); j++) {
            cout << arr[i][j];
        }
        cout << endl;
    } 
}

int main() {
    int R, C;
    cin >> R >> C;

    vector<vector<int>> arr(R, vector<int>(C));
    string line;

    for (int i = 0; i < R; i++) {
        cin >> line;

        for (int j = 0; j < C; j++) {
            arr[i][j] = line[j] - '0';
        }
    }

    vector<vector<int>> arr2 = arr;
    int baris_terbawah;
    do {
        auto result = hilangkan_baris_penuh(arr2);
        arr2 = result.first;
        baris_terbawah = result.second;

        if (baris_terbawah != 0) {
            arr2 = turun_ke_bawah(arr2, baris_terbawah);
        }

    } while (baris_terbawah != 0);
    print_vector(arr2);

    return 0;
}