#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}

int main() {
    int n, t;
    string s;
    if (!(cin >> n >> t >> s)) return 0;
    for (int sec = 0; sec < t; ++sec) {
        for (int i = 0; i < n - 1; ++i) {
            if (s[i] == 'B' && s[i + 1] == 'G') {
                swap(s[i], s[i + 1]);
                ++i;
            }
        }
    }
    cout << s << '\n';
    return 0;
}