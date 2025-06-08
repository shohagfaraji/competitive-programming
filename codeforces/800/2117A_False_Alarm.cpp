#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, x;
  cin >> n >> x;
  int l = -1, r = -1, a;
  for (int i = 0 ; i < n ; i++) {
    cin >> a;
    if (l < 0 && a == 1) l = i;
    if (a == 1) r = i;
  }
  if (l >= 0 && r >= 0) {
    if ( (r - l + 1) <= x ) {
      cout << "YES";
    } else {
      cout << "NO";
    }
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
