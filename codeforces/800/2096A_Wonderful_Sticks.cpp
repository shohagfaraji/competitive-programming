#include<bits/stdc++.h>
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  s = "<" + s;
  vector<int> a (n);
  int in = 1, dc = n;
  for (int i = n - 1 ; i >= 0 ; i--) {
    if (s[i] == '<') {
      a[i] = in++;
    } else {
      a[i] = dc--;
    }
  }
  for (int &i : a) cout << i << ' ';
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
