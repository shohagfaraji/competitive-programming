#include<bits/stdc++.h>

#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  map < string, int > mp;
  for (int i = 0; i < n; i++) {
    string s;
    cin >> s;
    mp[s]++;
  }
  int ans = 0;
  for (int i = 0; i < n; i++) {
    string s;
    cin >> s;
    if (mp[s]) mp[s]--;
    else ans++;
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio(false);
  cin.tie(0);
  int ts = 1;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}