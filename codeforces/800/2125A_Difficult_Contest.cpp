#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int ct = count (s.begin(), s.end(), 'T');
  while (ct--) cout << 'T';
  for (char &c : s)
    if (c != 'T')
      cout << c;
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
