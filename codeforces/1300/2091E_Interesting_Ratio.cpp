#include<bits/stdc++.h>
using namespace std;

const int mx = 10000007;
vector<bool> prime (mx, true);

void Solve() {
  int n;
  cin >> n;
  int ans = 0;
  for (int i = 2 ; i <= n ; i++) {
    if (prime[i]) {
      ans += (n / i);
    }
  }
  cout << ans;
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  prime[0] = prime[1] = false;
  for (int i = 2 ; i * i < mx ; i++) {
    if (prime[i]) {
      for (int j = i * i ; j <= mx ; j += i) {
        prime[j] = false;
      }
    }
  }
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
