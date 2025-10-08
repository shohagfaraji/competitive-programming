#include<bits/stdc++.h>
#define ll long long
using namespace std;

bool isPrime (ll n) {
  for (ll i = 2 ; i * i <= n ; i++) {
    if (n % i == 0) return false;
  }
  return true;
}

void Solve() {
  ll a, b;
  cin >> a >> b;
  ll s = a + b;
  ll dif = a - b;
  if (isPrime (s) && dif == 1) {
    cout << "YES";
  } else {
    cout << "NO";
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
