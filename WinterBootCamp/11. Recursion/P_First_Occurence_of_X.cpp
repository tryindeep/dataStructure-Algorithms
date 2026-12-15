#include <algorithm>
#include <iostream>
#include <utility>
#include <vector>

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

// ---------- Macros ----------
#define all(x) (x).begin(), (x).end()
#define sz(x) (int)(x).size()
#define pb push_back
#define ff first
#define ss second

// ---------- Local Safety Limits ----------
#ifndef ONLINE_JUDGE
void setLimits() {
    rlimit fileLimit = {1048576, 1048576};
    setrlimit(RLIMIT_FSIZE, &fileLimit);

    rlimit cpuLimit = {2, 2};
    setrlimit(RLIMIT_CPU, &cpuLimit);
}
#endif

// ---------- Solve Function ----------

int firstOcc(int i , vector<ll>& a, ll target) {
    if( i == sz(a)) return -1;
    if(a[i] == target) return i + 1;
    
    return firstOcc(i+1 , a, target);

    
}

void solve() {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    ll target;
    cin >> target;
    cout << firstOcc(0, a , target) << "\n";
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