#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n, k, t;
  cin >> n >> k >> t;
  int x = (n * k * t) / 100;
  for(int i = 0 ; i < n ; i++)
    cout << max(0, min(k, x-k*i)) << ' ';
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
