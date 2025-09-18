#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  ll s = 0, x, m = n;
  while(m--){
    cin >> x;
    s += x;
  }
  int k = 0;
  while(s % (n-k)) k++;
  cout << k;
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
