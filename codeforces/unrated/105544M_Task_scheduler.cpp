#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<pair<int, int>> a (n);
  for (int i = 0 ; i < n ; i++)
    cin >> a[i].second;
  for (int i = 0 ; i < n ; i++)
    cin >> a[i].first;
  sort (a.begin(), a.end() );
  for (int i = 0 ; i < n ; i++)
    cout << a[i].second << ' ';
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
