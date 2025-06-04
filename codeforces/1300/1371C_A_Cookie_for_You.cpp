#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll a, b, n, m;
  cin >> a >> b >> n >> m;
  if (a + b < n + m) {
    cout << "NO";
    return;
  }
  if (m <= min (a, b) ) {
    cout << "YES";
  } else {
    cout << "NO";
  }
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
