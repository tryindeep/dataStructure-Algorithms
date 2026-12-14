#include <bits/stdc++.h>
using namespace std;

void solve() {
    int n, q;
    cin >> n >> q;

    int a[105];

    for (int i = 0; i < n; i++) {
        a[i] = i + 1;
    }

    while (q--) {
        int k;
        cin >> k;

        // Reverse the top k cards
        reverse(a, a + k);

        // Flip each card
        for (int i = 0; i < k; i++) {
            a[i] = -a[i];
        }
    }

    for (int i = 0; i < n; i++) {
        cout << a[i] << '\n';
    }
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}