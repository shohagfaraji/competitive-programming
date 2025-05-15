#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  priority_queue<int> pq[k + 1];
  vector<int> lst (k + 1, 0);
  vector<int> a (n + 1);
  for (int i = 1 ; i <= n ; i++) {
    cin >> a[i];
    pq[a[i]].push (i - lst[a[i]] - 1);
    lst[a[i]] = i;
  }
  int ans = INT_MAX;
  for (int i = 1; i <= k; i++) {
    pq[i].push (n - lst[i]);
    int v = pq[i].top();
    pq[i].pop();
    pq[i].push (v >> 1);
    ans = min (ans, pq[i].top() );
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
