#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  ll n, h;
  cin >> n >> h;
  vector<int> a (n);
  for(int &i : a) cin >> i;
  for (int i = n ; i >= 0 ; i--) {
    vector<int> b (a.begin(), a.begin() + i);
    sort (b.begin(), b.end() );
    ll sum = 0;
    for (int j = b.size() - 1 ; j >= 0 ; j -= 2)
      sum += b[j];
    if (sum <= h) {
      cout << i;
      return;
    }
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
