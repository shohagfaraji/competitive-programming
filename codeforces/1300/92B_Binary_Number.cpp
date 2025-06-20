#include<bits/stdc++.h>
using namespace std;

void f (int &n, string &x) {
  for (int i = n - 1 ; i >= 0 ; i--) {
    if (x[i] == '1') {
      x[i] = '0';
    } else if (x[i] == '0') {
      x[i] = '1';
      break;
    }
    if (i == 0) {
      n++;
      x[0] = '1';
      for (int i = 1 ; i <= n ; i++)
        x[i] = '0';
    }
  }
}

void Solve() {
  string x;
  cin >> x;
  int ans = 0;
  int n = x.size();
  while (n > 1) {
    if (x[n - 1] == '0') n--;
    else f (n, x);
    ans++;
  }
  cout << ans;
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
