#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, x;
  cin >> n >> x;
  for (int i = 0 ; i < n ; i++) {
    if (i == x) continue;
    cout << i << ' ';
  }
  if(n != x)
    cout << x << ' ';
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
