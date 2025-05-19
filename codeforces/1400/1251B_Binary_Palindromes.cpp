#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  cin >> n;
  int evc = 0;
  bool od = false;
  for (int i = 0 ; i < n ; i++) {
    string s; cin >> s;
    od |= (s.size() & 1);
    if (!od)
      evc += (count (s.begin(), s.end(), '1') ) & 1;
  }
  if (od || ! (evc & 1) ) {
    cout << n;
  } else {
    cout << n - 1;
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
