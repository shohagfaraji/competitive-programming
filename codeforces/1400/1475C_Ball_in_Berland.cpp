#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int a, b, k;
  cin >> a >> b >> k;
  vector<int> A (k), B (k);
  for (int &i : A) cin >> i;
  for (int &i : B) cin >> i;
  map<int, int> ma, mb;
  for (int i = 0 ; i < k ; i++) {
    ma[A[i]]++, mb[B[i]]++;
  }
  ll ans = 0;
  for (int i = 0 ; i < k ; i++) {
    ans += (k - 1) - (ma[A[i]] - 1) - (mb[B[i]] - 1);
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

