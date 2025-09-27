#include <iostream>
#include <vector>
#include <cmath>
#include <climits>
using namespace std;

int kedekatan(vector<pair<int, int>> murid, int index1, int index2, int d) {
    int diff_x = abs(murid[index1].first - murid[index2].first);
    int diff_y = abs(murid[index1].second - murid[index2].second);

    return pow(diff_x, d) + pow(diff_y, d);
}

int main() {
    int N, D;
    cin >> N >> D;

    vector<pair<int, int>> murid;

    for (int i = 0; i < N; i++) {
        int x, y;
        cin >> x >> y;

        murid.push_back({x, y});
    }

    int terkecil = INT_MAX;
    int terbesar = 0;

    for (int i = 0; i < N; ++i) {
        for (int j = i + 1; j < N; ++j) {
            int nilai_kedekatan = kedekatan(murid, i, j, D);

            if (nilai_kedekatan < terkecil) {
                terkecil = nilai_kedekatan;
            } 
            
            if (nilai_kedekatan > terbesar) {
                terbesar = nilai_kedekatan;
            }
        }
    }

    cout << terkecil << " " << terbesar;

    return 0;
}