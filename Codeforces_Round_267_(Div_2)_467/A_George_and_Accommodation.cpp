#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}

int main() {
    int n;
    if (!(cin >> n)) return 0;

    int available_rooms = 0;
    for (int i = 0; i < n; ++i) {
        int p, q;
        cin >> p >> q;
        if (q - p >= 2) {
            available_rooms++;
        }
    }

    cout << available_rooms << '\n';
    return 0;
}