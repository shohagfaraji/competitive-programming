#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n), b (n);
  for(int &i : a) cin >> i;
  for(int &i : b) cin >> i;
  vector<pair<int, int>> v (n);
  for (int i = 0; i < n; i++)
    v[i] = {a[i], b[i]};
  sort (v.begin(), v.end() );
  for (int i = 0; i < n; i++)
    cout << v[i].first << ' ';
  cout << '\n';
  for (int i = 0; i < n; i++)
    cout << v[i].second << ' ';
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
