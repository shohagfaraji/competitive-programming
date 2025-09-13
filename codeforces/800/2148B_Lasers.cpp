#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, m, x, y;
  cin >> n >> m >> x >> y;
  vector<int> a (n), b (m);
  for (int &i : a) cin >> i;
  for (int &i : b) cin >> i;
  cout << (n + m);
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
