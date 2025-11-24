#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  map<char, vector<int>> mp;
  for (int i = 0 ; i < n ; i++) {
    int c = 1;
    char ch = s[i];
    while (i + 1 < n && s[i] == s[i + 1]) {
      c++; i++;
    }
    mp[ch].push_back (c);
  }
  for (char c = 'a' ; c <= 'z' ; c++) {
    bool f = false;
    for (int &i : mp[c])
      f |= (i & 1);
    if (f) cout << c;
  }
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
