#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}

int main() {
    int n;
    if (!(cin >> n)) return 0;

    long long sum_x = 0, sum_y = 0, sum_z = 0;
    for (int i = 0; i < n; ++i) {
        long long x, y, z;
        cin >> x >> y >> z;
        sum_x += x;
        sum_y += y;
        sum_z += z;
    }

    if (sum_x == 0 && sum_y == 0 && sum_z == 0) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }

    return 0;
}