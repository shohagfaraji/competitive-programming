#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k, s = 0, l = 0;
  string c;
  cin >> n >> k >> c;
  vector<ll> a (26, 0);
  for (char ch : c) a[ch - 'A']++;
  sort (a.begin(), a.end() );
  for (int i = 25; i >= 0; i--) {
    if (a[i] <= k - l) {
      s += a[i] * a[i];
      l += a[i];
    } else {
      s += (k - l) * (k - l);
      break;
    }
  }
  cout << s;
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
