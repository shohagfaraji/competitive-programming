#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  cin >> n >> k;
  int sb = __builtin_popcount (n);
  if (k < sb || n < k) {
    cout << "NO";
    return;
  }
  cout << "YES\n";
  priority_queue<ll> bit;
  ll i = 0;
  while (n > 0) {
    if (n & 1)
      bit.push (i);
    n >>= 1;
    i++;
  }
  while (bit.size() < k) {
    i = bit.top();
    bit.pop();
    bit.push (i - 1);
    bit.push (i - 1);
  }
  while (!bit.empty() ) {
    i = bit.top();
    bit.pop();
    cout << (1ll << i) << ' ';
  }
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
