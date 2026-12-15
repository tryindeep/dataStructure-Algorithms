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
void climbStairs1(int pos , int n ,int k, vector<int>&path){
    
    if(pos == n){
        for(auto & x : path){
            cout << x << " ";
        }
        cout << endl;
        return;
    }
    for(int jump = 1 ; jump <= k ; jump++){
        if(pos+jump <= n){
            path.push_back(jump);
            climbStairs1(pos+jump , n, k, path);
            path.pop_back();
        }
    }
    

}

void solve() {
    int n , k;
    cin >> n >> k;
    vector<int> path;

    climbStairs1(0,n, k,path);
   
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