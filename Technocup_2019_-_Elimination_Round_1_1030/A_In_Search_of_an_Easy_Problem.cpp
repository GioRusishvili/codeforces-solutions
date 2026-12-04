#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}

int main() {
    int n;
    if (!(cin >> n)) return 0;
    bool hard = false;
    for (int i = 0; i < n; ++i) {
        int opinion;
        cin >> opinion;
        if (opinion == 1) {
            hard = true;
        }
    }
    if (hard) {
        cout << "HARD\n";
    } else {
        cout << "EASY\n";
    }

    return 0;
}