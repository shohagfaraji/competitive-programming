#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<string> s (n);
  int mxi = -1;
  int mxj = -1;
  int mni = n + 1;
  int mnj = n + 1;
  for (int i = 0; i < n; i++) {
    cin >> s[i];
    for (int j = 0; j < n; j++) {
      if (s[i][j] == '1') {
        mni = min (mni, i);
        mnj = min (mnj, j);
        mxi = max (mxi, i);
        mxj = max (mxj, j);
      }
    }
  }
  cout << (mxi - mni == mxj - mnj ? "SQUARE" : "TRIANGLE");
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
