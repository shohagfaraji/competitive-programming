#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, k;
  string s;
  cin >> n >> k >> s;
  for (ll i = 0 ; i < 26 ; i++) {
    for (ll j = 0 ; j < n ; j++) {
      if (s[j] == 'a' + i && k > 0) {
        s[j] = '#';
        k--;
      }
    }
  }
  for (ll i = 0 ; i < n ; i++) {
    if (s[i] != '#') cout << s[i];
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
