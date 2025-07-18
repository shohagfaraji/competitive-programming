#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, m, k;
  cin >> n >> m >> k;
  int fl = 0;
  for (int i = 1 ; i <= m ; i++) {
    int a; cin >> a;
    if (a == (n + k - 1) / k) fl++;
    if (a > (n + k - 1) / k) fl = 1 << 30;
  }
  cout << (fl <= (n - 1) % k + 1 ? "YES" : "NO");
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
