#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  map<string, int> mp;
  string s;
  getline (cin, s);
  stringstream ss (s);
  string st;
  while (ss >> st) {
    mp[st]++;
  }
  double f = 0, se = 0;
  getline (cin, s);
  stringstream sa (s);
  int cnt = 0;
  while (sa >> st) {
    if (mp.find (st) != mp.end() ) f++;
    cnt++;
  }
  f /= (cnt * 1.0);
  cnt = 0;
  getline (cin, s);
  stringstream sb (s);
  while (sb >> st) {
    if (mp.find (st) != mp.end() ) se++;
    cnt++;
  }
  se /= (cnt * 1.0);
  if (f - se < 0.001)
    cout << "NUMBER ONE IS THE HUMAN";
  else
    cout << "NUMBER TWO IS THE HUMAN";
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
