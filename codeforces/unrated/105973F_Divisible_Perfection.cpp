#include<bits/stdc++.h>
#define ll long long
using namespace std;

int val (string &s, int i, int l) {
  int v = 0, j = 1;
  while (l--) {
    v += (s[i] - '0') * j;
    j *= 10;
    i--;
  }
  return v;
}

bool check (int l, string &s) {
  for (int i = l - 1 ; i < s.size() ; i++) {
    int x = val (s, i, l);
    if (x % l != 0) return false;
  }
  return true;
}

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  if (n == 1) {
    cout << "YES";
    return;
  }
  bool od = false;
  for (int i = 1 ; i < n ; i++)
    od |= ( (int) (s[i] - '0') & 1);
  if (n > 4 || od) {
    cout << "NO";
    return;
  }
  bool f = check (2, s);
  if (n >= 3) f &= check (3, s);
  if (n == 4) f &= check (4, s);
  cout << (f ? "YES" : "NO");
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
