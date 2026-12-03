#include <bits/stdc++.h>
using namespace std;
//void solve(){
    
//}

int main() {
    int n;
    cin >> n;
    int current = 0;
    int max_capacity = 0;
    for (int i = 0; i < n; ++i) {
        int a, b;
        cin >> a >> b;
        current = current - a + b;
        max_capacity = max(max_capacity, current);
    }
    cout << max_capacity;
}