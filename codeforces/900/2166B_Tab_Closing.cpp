#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b, n;
  cin >> a >> b >> n;
  ll wd = a / n;
  cout << (1 + ! (wd >= b || a == b) );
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
