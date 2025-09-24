#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  vector<map<char, int>> vm (k);
  for (int i = 0 ; i < n ; i++) {
    vm[i % k][s[i]]++;
  }
  int ans = 0;
  for (int i = 0 ; i < k ; i++) {
    int x = 0, mx = 0;
    for (char ch = 'a' ; ch <= 'z' ; ch++) {
      x += vm[i][ch] + vm[k - i - 1][ch];
      mx = max (mx, vm[i][ch] + vm[k - i - 1][ch]);
    }
    ans += (x - mx);
  }
  cout << (ans >> 1);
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
