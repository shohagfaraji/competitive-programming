#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int sz = s.size();
  vector<string> a;
  for (ll i = 1 ; i * i <= 2e9 ; i++)
    a.push_back (to_string (i * i) );
  reverse (a.begin(), a.end() );
  for (auto &it : a) {
    ll szz = it.size();
    ll in = 0;
    for (auto x : s) {
      if (x == it[in])
        in++;
      if (in == szz) {
        cout << sz - szz;
        return;
      }
    }
  }
  cout << -1;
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
