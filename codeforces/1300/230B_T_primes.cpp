#include<bits/stdc++.h>
#define mx 1000001
#define ll long long
using namespace std;

vector<bool> p (mx, true);

void Solve() {
  ll n;
  cin >> n;
  ll sq = sqrt (n);
  if (sq * sq == n) {
    if (p[sq]) {
      cout << "YES";
    } else {
      cout << "NO";
    }
  } else {
    cout << "NO";
  }
}

int main() {
  ios_base::sync_with_stdio (false);
  cin.tie (0);
  p[0] = p[1] = false;
  for (int i = 2 ; i * i <= mx ; i++) {
    if (p[i]) {
      int j = i * i;
      while (j <= mx) {
        p[j] = false;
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
