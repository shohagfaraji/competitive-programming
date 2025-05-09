#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  string a (n, '0'), b (n, '0');
  int idx = n;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '0') {
      a[i] = b[i] = '0';
    } else if (s[i] == '2') {
      a[i] = b[i] = '1';
    } else {
      a[i] = '1';
      b[i] = '0';
      idx = i + 1;
      break;
    }
  }
  for (int i = idx ; i < n ; i++) {
    if (s[i] == '0') {
      a[i] = b[i] = '0';
    } else if (s[i] == '2') {
      a[i] = '0';
      b[i] = '2';
    } else {
      a[i] = '0';
      b[i] = '1';
    }
  }
  cout << a << '\n' << b;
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
