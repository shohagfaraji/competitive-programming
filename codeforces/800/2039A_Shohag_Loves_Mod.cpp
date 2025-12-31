#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  for (int i = 0 ; i < n ; i++) {
    cout << (i << 1) + 1 << " \n"[i == n-1];
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
  }
  return 0;
}