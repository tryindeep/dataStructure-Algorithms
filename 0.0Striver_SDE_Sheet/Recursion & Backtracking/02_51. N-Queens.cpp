#include <bits/stdc++.h>;
using namespace std;
class Solution {
    void solve(int col , vector<string> &board , vector<int> &leftRow, 
    vector<int> &upperDiagonal, vector<int> &lowerDiagonal,int n, vector<vector<string>> &ans){
        if( col == n ){
            ans.push_back(board);
            return;
        }
        for(int row = 0 ; row < n ; row++ ){
            if(leftRow[row] == 0 && upperDiagonal[ (n-1) + (col - row)] == 0 && lowerDiagonal[ row + col] == 0 ){
                board[row][col] = 'Q';
                leftRow[row] = 1;
                upperDiagonal[ (n-1) + (col - row)] = 1;
                lowerDiagonal[ row + col] = 1;
                solve( col+1 , board ,leftRow, upperDiagonal, lowerDiagonal, n,  ans);
                // backtrack
                board[row][col] = '.';
                leftRow[row] = 0;
                upperDiagonal[ (n-1) + (col - row)] = 0;
                lowerDiagonal[ row + col] = 0;
            }
        }
    }
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n);
        string s(n,'.');
        for(int i = 0 ; i< n ; i++){
            board[i] = s;
        }
        vector<int> leftRow(n ,0), upperDiagonal(2*n-1 , 0), lowerDiagonal(2*n-1 , 0);
        solve( 0 , board ,leftRow, upperDiagonal, lowerDiagonal, n,  ans);
        return ans;


    }
};

// codeforces version 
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

void helper(int col , int n ,
    vector<string>& board , 
    vector<int>& leftRow,
    vector<int>& lowerDiagonal, 
    vector<int>& upperDiagonal,
    vector<vector<string>>& ans ){

    if(col == n){
        ans.push_back(board);
        return;
    }

    for(int row = 0 ; row < n ; row++){

        int upperIndex = (n-1) + (col - row);
        int loweIndex = (row + col);

        if(leftRow[row] == 0 && lowerDiagonal[loweIndex] == 0 && upperDiagonal[upperIndex] ==  0 ){

            board[row][col] = 'Q';
            leftRow[row] = 1;
            lowerDiagonal[loweIndex] = 1;
            upperDiagonal[upperIndex] = 1;

            helper( col+1, n , board , leftRow , lowerDiagonal, upperDiagonal , ans);

            // backtrack

            board[row][col] = '.';
            leftRow[row] = 0;
            lowerDiagonal[loweIndex] = 0;
            upperDiagonal[upperIndex] = 0;
        }
    }
}
void solve() {
   int n ;
   cin >> n;
   vector<string> board(n,string(n,'.') );

   vector<int> leftRow (n,0);
   vector<int> lowerDiagonal (2 * n - 1, 0);
   vector<int> upperDiagonal (2 * n - 1, 0);

   vector<vector<string>> ans;

   helper( 0, n , board , leftRow , lowerDiagonal, upperDiagonal , ans);

   cout << sz(ans) << endl;

   for(int i = 0; i < sz(ans) ; i++){

        if( i > 0 ) cout << endl;

        for(auto &row : ans[i]){
            cout << row << endl;
        }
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