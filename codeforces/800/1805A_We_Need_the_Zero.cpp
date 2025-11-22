#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int x = 0;
  for (int i = 0 ; i < n ; i++) {
    int a; cin >> a;
    x ^= a;
  }
  if (!(n & 1) && x) {
    cout << -1;
  } else {
    cout << x;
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

