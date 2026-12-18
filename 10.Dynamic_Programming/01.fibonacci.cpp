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
//TC : o(2^n) recursion stack two call each number
// SC : o(n)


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
// TC  : o(n) removed the extra calling using dp array
// SC : o(n) numbers + o(n) dp array 


// tabulation 
int fibonacci(int n , vector<int>& dp){

    dp[0] = 0;
    dp[1] = 1;

    for(int i = 2; i<=n ;i++){
        dp[i] = dp[i-1] + dp[i-2];
    }
    return dp[n];
}

void solve() {
    int n;
    cin >> n;
    vector<int>dp(n+1,-1);
    cout << fibonacci(n , dp) ; 
    

}
// TC  : o(n) no recursion stack space
// SC : o(n) numbers + o(n) dp array 


// space optimization 

void solve() {
    int n;
    cin >> n;


    if (n == 0) {
        cout << 0 << "\n";
        return;
    }
    
    int prev2 = 0;
    int prev = 1;

    for(int i = 2; i<=n ; i++){
        int curi = prev + prev2;
        prev2 = prev;
        prev=curi;
    }
    cout << prev;
    
}

// TC : O(n)
// SC : o(1) no extra space 
