#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<string> s (n);
  for(string &i : s) cin >> i;
  int f = 0, fi = 0, fj = 0, ffi = 0, ffj = 0;
  for (int i = 0; i < n; i++) {
    for (int j = 0; j < n; j++) {
      if (s[i][j] == '*' && !f) {
        f = 1, fi = i, fj = j;
      } else if (s[i][j] == '*') {
        ffi = i, ffj = j;
      }
    }
  }
  if (ffi == fi) {
    if (ffi == 0) {
      s[1][fj] = '*';
      s[1][ffj] = '*';
    } else {
      s[0][fj] = '*';
      s[0][ffj] = '*';
    }
  } else if (ffj == fj) {
    if (ffj == 0) {
      s[fi][1] = '*';
      s[ffi][1] = '*';
    } else {
      s[fi][0] = '*';
      s[ffi][0] = '*';
    }
  } else {
    s[fi][ffj] = '*';
    s[ffi][fj] = '*';
  }
  for(string &i : s)
    cout << i << '\n';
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
