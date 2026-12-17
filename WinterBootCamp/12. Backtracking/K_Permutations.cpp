
#include <algorithm>
#include <iostream>
#include <string>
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


// ---------- Solve Function ----------

void permutations(int index, vector<int> &arr, vector<vector<int>> &ans) {

  // Base case
  if (index == arr.size()) {
    ans.push_back(arr);
    return;
  }

  for (int i = index; i < arr.size(); i++) {

    // Pick
    swap(arr[index], arr[i]);

    // Explore
    permutations(index + 1, arr, ans);

    // Backtrack
    swap(arr[index], arr[i]);
  }
}

void solve() {
  int n;
  cin >> n;

  vector<int> arr(n);
  for (auto &x : arr)
    cin >> x;

  vector<vector<int>> ans;

  permutations(0, arr, ans);

  cout << ans.size() << '\n';
  sort(ans.begin() , ans.end());

  for (auto &p : ans) {
    for (auto x : p) {
      cout << x << " ";
    }
    cout << '\n';
  }
}

// ---------- Main Function ----------
int main() {
#ifndef ONLINE_JUDGE
  // setLimits();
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
