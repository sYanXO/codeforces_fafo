#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x = 0, y = 0;
    int a[6][6];
    for (int i = 1; i <= 5; i++) {
        for (int j = 1; j <= 5; j++) {
            cin >> a[i][j];
            if (a[i][j] == 1) {
                x = i;
                y = j;
            }
        }
    }
    cout << (abs(3 - x) + abs(3 - y)) << '\n';
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    solve();            
    return 0;
}
