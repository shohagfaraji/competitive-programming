#include<bits/stdc++.h>
using namespace std;

void Solve() {
  string s;
  cin >> s;
  string t = s;
  sort (t.begin(), t.end() );
  if (s != t) {
    cout << "NO";
    return;
  }
  map<char, int> mp;
  for (char &c : s)
    mp[c]++;
  if (min (mp['a'], mp['b']) == 0) {
    cout << "NO";
  } else if (mp['c'] == mp['a'] || mp['c'] == mp['b']) {
    cout << "YES";
  } else {
    cout << "NO";
  }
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
