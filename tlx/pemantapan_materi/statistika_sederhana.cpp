#include <iostream>
#include <vector>
using namespace std;

int main() {
    int N;
    cin >> N;
    
    vector<int> data;
    
    for (int i = 0; i < N; i++) {
        int x;
        cin >> x;
        
        data.push_back(x);
    }
    
    int terbesar = data[0];
    int terkecil = data[0];
    
    for (int i = 0; i < N; i++) {
        if (data[i] < terkecil) {
            terkecil = data[i];            
        } else if (data[i] > terbesar) {
            terbesar = data[i];
        }
    }
    
    cout << terbesar << " " << terkecil;
    
    
}