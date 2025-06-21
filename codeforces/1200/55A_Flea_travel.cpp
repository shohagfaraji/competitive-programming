#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n & (n - 1) ) {
    cout << "NO";
  } else {
    cout << "YES";
  }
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
