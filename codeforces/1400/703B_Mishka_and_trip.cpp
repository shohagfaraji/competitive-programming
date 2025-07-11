#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 1e5 + 2;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<ll> c (N);
  vector<bool> mark (N, false);
  ll all = 0, cap = 0;
  for (int i = 0 ; i < n ; i++) {
    cin >> c[i];
    all += c[i];
  }
  for (int i = 0 ; i < k ; i++) {
    int x;
    cin >> x;
    x--;
    cap += c[x];
    mark[x] = true;
  }
  ll ans = cap * all - cap * cap;
  ll t = 0;
  for (int i = 0 ; i < n ; i++) {
    if (mark[i]) t += c[i] * (cap - c[i]);
  }
  ans += (t >> 1);
  for (int i = 0 ; i < n ; i++) {
    int nxt = (i + 1) % n;
    if (!mark[i] && !mark[nxt])
      ans += c[i] * c[nxt];
  }
  cout << ans;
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
