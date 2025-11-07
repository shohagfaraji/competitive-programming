#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n, k;
  cin >> n >> k;
  int ans = k * 60, s = 0;
  for(int i = 1 ; i <= n ; i++){
    int a, b, c, d;
    scanf("%d:%d %d:%d", &a, &b, &c, &d);
    s += c * 60 + d - (a * 60 + b);
  }
  cout << (s >= ans ? "YES" : "NO");
}

int main() {
  int ts = 1;
  cin >> ts;
  while (ts--) {
    Solve();
    cout << '\n';
  }
  return 0;
}
