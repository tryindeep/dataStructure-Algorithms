#include <bits/stdc++.h>
using namespace std;

class Solution
{
    bool isSafe(int row, int col, int n,
                vector<vector<int>> &maze, vector<vector<int>> &visited)
    {

        return (row >= 0 && row < n && col >= 0 && col < n &&
                maze[row][col] == 1 && visited[row][col] == 0);
    }

    void solve(int row, int col, int n,
               vector<vector<int>> &maze, vector<vector<int>> &visited,
               string path, vector<string> &ans)
    {

        // base case
        if (row == n - 1 && col == n - 1)
        {
            ans.push_back(path);
            return;
        }
        // mark the self visited
        visited[row][col] = 1;
        // down
        if (isSafe(row + 1, col, n, maze, visited))
        {
            solve(row + 1, col, n, maze, visited, path + "D", ans);
        }
        // left
        if (isSafe(row, col - 1, n, maze, visited))
        {
            solve(row, col - 1, n, maze, visited, path + "L", ans);
        }
        // right
        if (isSafe(row, col + 1, n, maze, visited))
        {
            solve(row, col + 1, n, maze, visited, path + "R", ans);
        }
        // up
        if (isSafe(row - 1, col, n, maze, visited))
        {
            solve(row - 1, col, n, maze, visited, path + "U", ans);
        }

        // backtrack
        visited[row][col] = 0;
    }

public:
    vector<string> findPath(vector<vector<int>> &maze, int n)
    {
        vector<string> ans;
        vector<vector<int>> visited(n, vector<int>(n, 0));
        if (maze[0][0] == 1)
        {
            solve(0, 0, n, maze, visited, "", ans);
        }
        return ans;
    }
};




// another version of codeforces 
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

bool isSafe(int row , int col, int n ,  vector<vector<int>> &maze  ){
    return (row >= 0 && row < n && col >= 0 && col < n && maze[row][col] == 1); 
}
void helper(int row , int col, int n , 
                vector<vector<int>> &maze ,
                string path,
                vector<string>&ans ){
        
        // base case 
        if(row == n-1 && col == n -1){
            ans.push_back(path);
            return;
        }

        maze[row][col] = 0;

        // Down
        if(isSafe(row + 1 , col , n, maze)){
            helper(row + 1, col , n, maze, path + 'D', ans);
        }
        // left
        if(isSafe(row , col - 1  , n, maze)){
            helper(row, col - 1 , n, maze, path + 'L', ans);
        }
        //right
        if(isSafe(row , col + 1  , n, maze)){
            helper(row, col + 1 , n, maze, path + 'R', ans);
        }
        // Up
        if(isSafe(row - 1 , col , n, maze)){
            helper(row - 1, col , n, maze, path + 'U', ans);
        }
        
        

        maze[row][col] = 1;
    }

void solve() {
   int n ;
   cin >> n;
   vector<vector<int>> maze(n , vector<int>(n,0));

   for(int i = 0; i < n ; i++){
    for(int j = 0; j < n ; j++){
        cin >> maze[i][j];
    }
   }

   vector<string> ans;
   string path;

   if( n > 0 && maze[0][0] == 1 &&  maze[n-1][n-1] == 1){
    helper(0,0, n,maze,path, ans);
   }

   sort(all(ans));

   cout << sz(ans) << endl;

   for(auto & p : ans){
    cout << p << endl;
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
