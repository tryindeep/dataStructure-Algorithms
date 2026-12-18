void solve() {
    ll n;
    cin >> n;
    
    ll prev3 = 0;
    ll prev2 = 1;
    ll prev = 1;

    if (n == 0) {
        cout << 0 << "\n";
        return;
    }

    for(ll i = 3; i<=n ; i++){
        ll curi = (prev + prev2 + prev3) % MOD;
        prev3 = prev2;
        prev2 = prev;
        prev=curi;
    }
    cout << prev;
    
}