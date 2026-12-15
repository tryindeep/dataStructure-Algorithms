#include <bits/stdc++.h>;
using namespace std;
class Solution {
    bool isValid(vector<vector<char>>& board , int row, int col, char c){
        for(int i = 0 ; i < 9 ; i++){
            if(board[i][col] == c){
                return false;
            }
             if(board[row][i] == c){
                return false;
            }

            if(board[ 3 * (row/3) + i/3] [3 * (col/3) + i % 3] == c){
                return false;
            }
        }
        return true;
    }
    bool solve(vector<vector<char>>& board) {
        for (int i = 0; i < board.size(); i++) {
            for (int j = 0; j < board[0].size(); j++) {

                if (board[i][j] == '.') {

                    for (char c = '1'; c <= '9'; c++) {
                        if (isValid(board, i, j, c)) {
                            board[i][j] = c;

                            if (solve(board)) {
                                return true;
                            } else {
                                // backtrack
                                board[i][j] = '.';
                            }
                        }
                    }
                    return false;
                }
            }
        }
        return true;
    }
    
public:
    void solveSudoku(vector<vector<char>>& board) { solve(board); }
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

bool isValid( vector<vector<char>>& board,
            int row , int col , char c){

    for(int i = 0; i < 9 ;i++){
        if(board[i][col] == c){
            return false;
        }
        if(board[row][i] == c){
            return false;
        }
        if(board[ 3 *( row / 3) + i / 3]
                                        [3 * (col / 3) + i%3] == c){
            return false;
        }
    }
    return true;
}

bool helper( vector<vector<char>>& board){
    
    for(int i = 0 ; i < 9 ; i++){
        for( int j = 0; j < 9 ; j++){
            // checking empty or not
            if(board[i][j] == '.'){

                // try checking the digits
                for(char c = '1' ; c <= '9' ; c++){
                    
                    // is valid on that position
                    if(isValid(board , i , j, c) ){
                        board[i][j] = c;

                        //  recursive call 
                        if(helper(board)){
                            return true;
                        }else{
                            board[i][j]='.';
                        }
                    }
                }
                 // No valid digit found
                return false;
            }
        }
    }
    // all cells field
    return true;
}
void solve() {

    vector<vector<char>> board(9,vector<char>(9));

    for(int i = 0 ; i < 9 ; i++){
        for( int j = 0; j < 9 ; j++){
            cin >> board[i][j];
        }
    }

    helper(board);

    for(auto& row : board){
        for(auto &cell : row){
            cout << cell;
        }
        cout << endl;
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