#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m;
  cin >> n >> m;
  vector<int> a (m);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  priority_queue<int> pq;
  for (int i = 0 ; i + 1 < m ; i++) {
    pq.push (a[i + 1] - a[i] - 1);
  }
  pq.push (n - a[m - 1] + a[0] - 1);
  int ans = 0, day = 0;
  while (!pq.empty() ) {
    ll x = pq.top();
    pq.pop();
    x -= (1ll * day * 2);
    if (x == 1) {
      ans++;
      break;
    }
    else {
      x--;
    }
    x = max (0ll, x);
    ans += x;
    day += 2;
  }
  cout << n - ans;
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
