// using recursion 
int fibonacci(int n ){
    if(n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n -2);
}

void solve() {
    int n;
    cin >> n;
    cout << fibonacci(n) ; 
    

}

// memoization 

int fibonacciMemo(int n , vector<int>&dp){
    if(n <= 1) return n;

    // check 
    if(dp[n] != -1) return dp[n];

    // store it
    return dp[n] = fibonacciMemo(n-1 , dp) + fibonacciMemo(n-2,dp);
}

void solve() {
    int n;
    cin >> n;

    // declare
    vector<int> dp(n + 1, -1);
    cout << fibonacciMemo(n, dp) ; 
    

}

// tabulation 

