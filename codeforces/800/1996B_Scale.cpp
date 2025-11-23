#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<string> s (n);
  for (string &i : s) cin >> i;
  for (int i = 0; i < n; i += k) {
    for (int j = 0; j < n; j += k) {
      cout << s[i][j];
    }
    cout << '\n';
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

