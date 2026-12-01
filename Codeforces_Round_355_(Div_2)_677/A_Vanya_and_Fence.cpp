#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}
int main() {
    int n, h;
    if (!(cin >> n >> h)) return 0;

    int total_width = 0;
    for (int i = 0; i < n; ++i) {
        int a;
        cin >> a;
        if (a > h) {
            total_width += 2;
        } else {
            total_width += 1;
        }
    }

    cout << total_width << '\n';
    return 0;
}