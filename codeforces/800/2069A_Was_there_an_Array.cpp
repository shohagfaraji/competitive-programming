#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n + 5);
  for (int i = 1 ; i + 2 <= n ; i++)
    cin >> a[i];
  for (int i = 1 ; i + 4 <= n ; i++) {
    if (a[i] == 1 && a[i + 1] == 0 && a[i + 2] == 1)	{
      cout << "NO";
      return;
    }
  }
  cout << "YES";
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
