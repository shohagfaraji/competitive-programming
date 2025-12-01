#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  if (n & 1) {
    cout << "NO";
  } else {
    cout << "YES\n";
    for (int i = 0 ; i < (n >> 1) ; i++) {
      if (i & 1) cout << "AA";
      else cout << "BB";
    }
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
