#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  for (int i = 1 ; i <= n ; i++)
    cout << i++ << ' ';
  if (n & 1) n--;
  for (int i = n ; i >= 1 ; i--)
    cout << i-- << ' ';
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
