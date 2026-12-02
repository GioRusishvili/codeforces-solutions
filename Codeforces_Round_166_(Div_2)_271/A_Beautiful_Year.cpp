#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}
bool has_distinct_digits(int year) {
    int a = year / 1000;
    int b = (year / 100) % 10;
    int c = (year / 10) % 10;
    int d = year % 10;

    return a != b && a != c && a != d &&
           b != c && b != d &&
           c != d;
}
int main() {
    int y;
    if (!(cin >> y)) return 0;

    int ans = y + 1;
    while (!has_distinct_digits(ans)) {
        ans++;
    }
    cout << ans << '\n';
    return 0;
}