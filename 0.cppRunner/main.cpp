
#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>
#include <string>

#ifndef ONLINE_JUDGE
#include <sys/resource.h>
#endif

using namespace std;

// ---------- Type Aliases ----------
using ll = long long;
using ull = unsigned long long;
using ld = long double;

using pii = pair<int, int>;
using pll = pair<ll, ll>;

using vi = vector<int>;
using vll = vector<ll>;

// ---------- Constants ----------
const ll MOD = 1e9 + 7;
const ll INF = 1e18;
const int N = 2e5 + 5;


// ---------- Recursion ----------
void generate(int idx, string &s, string &cur, vector<string> &ans) {

    // Base case
    if (idx == sz(s)) {
        ans.push_back(cur);
        return;
    }

    // Choice 1: Take one digit
    int num = s[idx] - '0';

    cur.push_back(char('a' + num - 1));

    generate(idx + 1, s, cur, ans);

    cur.pop_back();

    // Choice 2: Take two digits
    if (idx + 1 < sz(s)) {

        int num = (s[idx] - '0') * 10 + (s[idx + 1] - '0');

        if (num >= 10 && num <= 26) {

            cur.push_back(char('a' + num - 1));

            generate(idx + 2, s, cur, ans);

            cur.pop_back();
        }
    }
}

// ---------- Solve Function ----------
void solve() {

    string s;
    cin >> s;

    string cur;
    vector<string> ans;

    generate(0, s, cur, ans);

    cout << sz(ans) << endl;

    for (auto &x : ans) {
        cout << x << endl;
    }
}

// ---------- Main Function ----------
int main() {
#ifndef ONLINE_JUDGE
    setLimits();
#endif

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;

    // Uncomment if the problem has multiple test cases:
    // cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}
