#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s, t;
  cin >> s >> t;
  map<char, int> a, b;
  for (char c : s) a[c]++;
  for (char c : t) b[c]++;
  bool f = true;
  for (char c = 'a' ; c <= 'z' ; c++)
    if (a[c] != b[c]) f = false;
  if (f) {
    cout << "array";
    return;
  }
  if (t.size() <= s.size() ) {
    int x = 0;
    for (char c : s) {
      if (c == t[x]) x++;
      if (x == t.size() ) break;
    }
    if (x == t.size() ) {
      cout << "automaton";
      return;
    }
  }
  for (char c = 'a' ; c <= 'z' ; c++) {
    if (a[c] < b[c]) {
      cout << "need tree";
      return;
    }
  }
  cout << "both";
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
