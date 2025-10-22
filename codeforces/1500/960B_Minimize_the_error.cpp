#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k1, k2;
  cin >> n >> k1 >> k2;
  vector<ll> a (n), b (n);
  for (ll &i : a) cin >> i;
  for (ll &i : b) cin >> i;
  priority_queue<ll> pq;
  for (int i = 0; i < n; i++)
    pq.push (abs (a[i] - b[i]) );
  int k = k1 + k2;
  for (int i = 0; i < k; i++) {
    ll cur = pq.top();
    pq.pop();
    if (cur == 0) cur++;
    else cur--;
    pq.push (cur);
  }
  ll sum = 0;
  while (!pq.empty() ) {
    ll cur = pq.top();
    pq.pop();
    sum += cur * cur;
  }
  cout << sum;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
