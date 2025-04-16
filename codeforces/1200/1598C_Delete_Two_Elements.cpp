#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  map<int, int> m;
  ll s = 0;
  for (int &i : a) {
    cin >> i;
    m[i]++;
    s += i;
  }
  if ( (s << 1) % n) {
    cout << 0;
    return;
  }
  ll ans = 0;
  ll rmv = (s << 1) / n;
  for (int &i : a) {
    int x = rmv - i;
    if (m.find (x) != m.end() ) {
      ans += m[x];
      ans -= (x == i);
    }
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
