#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  string s;
  cin >> n >> s;
  vector<int> a (n, 0);
  for (int i = 0 ; i < n ; i++) {
    if (s[i] == '1') {
      a[i] = i + 1;
    }
  }
  int c = 0;
  vector<int> b (n, 0);
  for (int i = n - 1 ; i >= 0 ; i--) {
    if (a[i] == 0) {
      c++;
      b[i] = c;
    } else {
      c = 0;
    }
  }
  s = "1" + s + "1";
  for(int i = 1 ; i <= n ; i++){
    if(s[i-1] == '1' && s[i] == '0' && s[i+1] == '1'){
      cout << "NO";
      return;
    }
  }
  int k = b[0];
  for (int i = 0 ; i < n ; i++) {
    if (i + 1 < n && a[i]) {
      k = a[i] + b[i + 1];
    }
    if (a[i]) continue;
    a[i] = k;
    k--;
  }
  cout << "YES\n";
  for (int &i : a)
    cout << i << ' ';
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
