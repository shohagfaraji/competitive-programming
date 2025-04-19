#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<pair<int, int>> a (n);
  for (auto &i : a)
    cin >> i.second;
  for (auto &i : a) {
    cin >> i.first;
    i.first = abs (i.first);
  }
  sort (a.begin(), a.end() );
  ll s = 0;
  for (auto &[p, h] : a) {
    s += h;
    if (s > 1ll * k * p) {
      cout << "NO";
      return;
    }
  }
  cout << "YES";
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
