#include<bits/stdc++.h>
#define ll long long
using namespace std;

string s;

bool f (int a, int b, int c){
  string t;
  for (char x : s) {
    if (x == 'A') {
      if (a == 0) t.push_back ('(');
      else t.push_back (')');
    }
    else if (x == 'B') {
      if (b == 0) t.push_back ('(');
      else t.push_back (')');
    }
    else {
      if (c == 0) t.push_back ('(');
      else t.push_back (')');
    }
  }
  int cur = 0;
  for (auto x : t ) {
    if (x == '(') cur++;
    else {
      if (cur == 0) return 0;
      cur--;
    }
  }
  if (cur) return 0;
  return 1;
}

void Solve() {
  cin >> s;
  bool ck = 0;
  for (int i = 0; i < 2; i++) {
    for (int j = 0; j < 2; j++) {
      for (int k = 0; k < 2; k++) {
        ck |= f (i, j, k);
      }
    }
  }
  cout << (ck ? "YES" : "NO");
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
