#include<bits/stdc++.h>
#define mx 6000000
#define ll long long
using namespace std;

vector<int> p;
vector<bool> isPrime (mx, true);

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.rbegin(), a.rend() );
  int rem = 0;
  ll sa = 0, sp = 0;
  for (int i = 0 ; i < n ; i++) {
    sp += int (p[i]);
    sa += a[i];
    if (sa >= sp) rem = i + 1;
  }
  cout << (n - rem);
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  isPrime[0] = isPrime[1] = false;
  for (int i = 2 ; i <= mx ; i++) {
    if (isPrime[i]) {
      p.emplace_back (i);
      int j = (i << 1);
      while (j <= mx) {
        isPrime[j] = false;
        j += i;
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
