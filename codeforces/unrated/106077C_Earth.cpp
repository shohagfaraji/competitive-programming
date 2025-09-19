#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<ll> a (n);
  for (ll &x : a) cin >> x;
  map<ll, int> freq;
  ll sum = 0, ans = 0;
  int l = 0;
  for (int r = 0; r < n; r++) {
    freq[a[r]]++;
    sum += a[r];
    while ( (int) freq.size() > k) {
      freq[a[l]]--;
      sum -= a[l];
      if (freq[a[l]] == 0) freq.erase (a[l]);
      l++;
    }
    ans = max (ans, sum);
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
