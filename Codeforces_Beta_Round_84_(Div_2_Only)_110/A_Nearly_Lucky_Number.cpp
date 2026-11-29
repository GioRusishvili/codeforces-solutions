#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}
int main() {
    long long n;
    if (!(cin >> n)) return 0;
    int count = 0;
    while (n > 0) {
        int x = static_cast<int>(n % 10);
        if (x == 4 || x == 7) count++;
        n /= 10;
    }
    if (count == 4 || count == 7) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
    return 0;
}