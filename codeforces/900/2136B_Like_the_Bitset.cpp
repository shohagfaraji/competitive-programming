#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  string s;
  cin >> n >> k >> s;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '0') continue;
    int j = i;
    while (j < n && s[i] == s[j]) j++;
    int len = j - i;
    if (len >= k) {
      cout << "NO";
      return;
    }
    i = j - 1;
  }
  vector<int> res (n);
  vector<int> wht, blc;
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '1') blc.push_back (i);
    else wht.push_back (i);
  }
  for (int j = n, i = 0 ; i < wht.size() ; i++, j--) {
    res[wht[i]] = j;
  }
  for (int j = blc.size(), i = 0 ; i < blc.size() ; i++, j--) {
    res[blc[i]] = j;
  }
  cout << "YES\n";
  for (int i : res) cout << i << ' ';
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
