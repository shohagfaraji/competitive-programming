#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  cout << "1 1 ";
  for (int i = 2 ; i < n - 1 ; i++) {
    cout << i << ' ';
  }
  cout << '1';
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
