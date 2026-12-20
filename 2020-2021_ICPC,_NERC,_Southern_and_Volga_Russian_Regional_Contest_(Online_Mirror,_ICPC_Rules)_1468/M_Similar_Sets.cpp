#include <bits/stdc++.h>
using namespace std;

//მძიმე სიმრავლე h-ს ვადარებთ ყველა დანარჩენს
//აბრუნებს მეორის ინდექსს ან -1-ს
int heavy(int h, const vector<vector<int>>& a, vector<int>& mark) {
    int n = a.size();
    int len = a[h].size();
    for (int j = 0; j < len; j++) mark[a[h][j]] = 1;
    int ans = -1;
    for (int i = 0; i < n && ans == -1; i++) {
        if (i == h) continue;
        int k = a[i].size();
        int c = 0;
        for (int j = 0; j < k && c < 2; j++)
            if (mark[a[i][j]] == 1) c++;
        if (c >= 2) ans = i;
    }
    for (int j = 0; j < len; j++) mark[a[h][j]] = 0;
    return ans;
}

void solve() {
    int n;
    cin >> n;
    vector<vector<int>> a(n);
    vector<int> values;
    int total = 0;
    for (int i = 0; i < n; i++) {
        int k;
        cin >> k;
        total += k;
        a[i].resize(k);
        for (int j = 0; j < k; j++) {
            cin >> a[i][j];
            values.push_back(a[i][j]);
        }
    }
    //რიცხვები 1e9-მდეა ამიტომ ვკუმშავთ
    sort(values.begin(), values.end());
    values.erase(unique(values.begin(), values.end()), values.end());
    int m = values.size();
    for (int i = 0; i < n; i++) {
        int k = a[i].size();
        for (int j = 0; j < k; j++)
            a[i][j] = lower_bound(values.begin(), values.end(), a[i][j]) - values.begin();
    }
    int sq = sqrt(total) + 1; //sq-ზე დიდი სიმრავლე მძიმეა, ასეთი მაქს. ~sqrt ცალია
    //მძიმეები
    vector<int> mark(m, 0);
    for (int i = 0; i < n; i++) {
        int k = a[i].size();
        if (k <= sq) continue;
        int r = heavy(i, a, mark);
        if (r != -1) {
            cout << i + 1 << " " << r + 1 << "\n";
            return;
        }
    }
    //მსუბუქები ერთმანეთში
    //has[x] არის მსუბუქი სიმრავლეები სადაც x გვხვდება
    vector<vector<int>> has(m);
    for (int i = 0; i < n; i++) {
        int k = a[i].size();
        if (k > sq) continue;
        for (int j = 0; j < k; j++) has[a[i][j]].push_back(i);
    }
    //own[y] = რომელმა სიმრავლემ "დაიკავა" y ამ x-ისთვის
    vector<int> own(m, -1);
    vector<int> used;
    for (int x = 0; x < m; x++) {
        int sz = has[x].size();
        for (int p = 0; p < sz; p++) {
            int s = has[x][p];
            int k = a[s].size();
            for (int j = 0; j < k; j++) {
                int y = a[s][j];
                if (y == x) continue;
                if (own[y] != -1) {
                    //ორივეს აქვს x და y
                    cout << own[y] + 1 << " " << s + 1 << "\n";
                    return;
                }
                own[y] = s;
                used.push_back(y);
            }
        }
        //მთლიანს არ ვასუფთავებთ მარტო რაც შევცვალეთ
        int sz2 = used.size();
        for (int j = 0; j < sz2; j++) own[used[j]] = -1;
        used.clear();
    }
    cout << -1 << "\n";
}
int main() {
    int t;
    cin >> t;
    while(t--) solve();
    return 0;
}