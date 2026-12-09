#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}

int main() {
    string s;
    if (!(cin >> s)) return 0;
    int streak = 1;
    for (size_t i = 1; i < s.size(); ++i) {
        if (s[i] == s[i - 1]) {
            streak++;
            if (streak >= 7) {
                cout << "YES\n";
                return 0;
            }
        } else {
            streak = 1;
        }
    }
    cout << "NO\n";
    return 0;
}