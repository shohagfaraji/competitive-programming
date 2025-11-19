#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  string r = s;
  reverse(r.begin(), r.end());
  cout << min(s, r + s);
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
