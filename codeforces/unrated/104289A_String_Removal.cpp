#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  string s;
  cin >> s;
  int n = s.size();
  int a = 0, b = 0;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == 'a') a++;
    else b++;
  }
  cout << (a == b ? "YES" : "NO");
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
