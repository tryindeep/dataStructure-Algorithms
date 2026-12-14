#include <bits/stdc++.h>
using namespace std;

#define int long long

const int MAXN = 200005;

struct Node {
    int votes, id;
};

Node seg[4 * MAXN];

int firstChoice[MAXN];
int cnt[MAXN];

bool better(Node a, Node b) {
    if (a.votes != b.votes) {
        return a.votes > b.votes;
    }
    return a.id < b.id;
}

Node mergeNode(Node a, Node b) {
    return better(a, b) ? a : b;
}

void build(int idx, int l, int r) {
    if (l == r) {
        seg[idx] = {cnt[l], l};
        return;
    }

    int mid = (l + r) / 2;

    build(idx * 2, l, mid);
    build(idx * 2 + 1, mid + 1, r);

    seg[idx] = mergeNode(seg[idx * 2], seg[idx * 2 + 1]);
}

void update(int idx, int l, int r, int pos, int val) {
    if (l == r) {
        seg[idx] = {val, l};
        return;
    }

    int mid = (l + r) / 2;

    if (pos <= mid) {
        update(idx * 2, l, mid, pos, val);
    } else {
        update(idx * 2 + 1, mid + 1, r, pos, val);
    }

    seg[idx] = mergeNode(seg[idx * 2], seg[idx * 2 + 1]);
}

Node query() {
    return seg[1];
}

void solve() {
    int n, m;
    cin >> n >> m;

    pair<int, int> voters[m + 1];

    for (int i = 1; i <= m; i++) {
        int a, b;
        cin >> a >> b;

        voters[i] = {a, b};
        cnt[a]++;
    }

    sort(voters + 1, voters + m + 1);

    build(1, 1, n);

    int ans[MAXN];

    int j = 1;

    for (int k = 1; k <= n; k++) {

        // Remove candidate k
        update(1, 1, n, k, -1);

        int bestVotes = -1;
        int winner = n + 1;

        // Process voters whose first choice is k
        int p = j;

        while (p <= m && voters[p].first == k) {

            int b = voters[p].second;
            int frequency = 0;

            // Count voters having the same second choice
            while (p <= m &&
                   voters[p].first == k &&
                   voters[p].second == b) {
                frequency++;
                p++;
            }

            // Candidate k cannot win
            if (b == k) continue;

            // Temporarily remove candidate b
            update(1, 1, n, b, -1);

            int votes = cnt[b] + frequency;

            if (votes > bestVotes ||
                (votes == bestVotes && b < winner)) {
                bestVotes = votes;
                winner = b;
            }
        }

        // Best candidate among untouched candidates
        Node other = query();

        if (other.votes > bestVotes ||
            (other.votes == bestVotes &&
             other.id < winner)) {
            winner = other.id;
        }

        ans[k] = winner;

        // Restore candidates
        p = j;

        while (p <= m && voters[p].first == k) {

            int b = voters[p].second;

            while (p <= m &&
                   voters[p].first == k &&
                   voters[p].second == b) {
                p++;
            }

            if (b != k) {
                update(1, 1, n, b, cnt[b]);
            }
        }

        j = p;

        // Restore candidate k
        update(1, 1, n, k, cnt[k]);
    }

    for (int k = 1; k <= n; k++) {
        cout << ans[k] << '\n';
    }
}

signed main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    solve();

    return 0;
}