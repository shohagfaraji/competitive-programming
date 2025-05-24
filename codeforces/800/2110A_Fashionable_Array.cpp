#include<bits/stdc++.h>
#define ll long long
using namespace std;

void Solve() {
  int n;
  cin >> n;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort(a.begin(), a.end());
  if((a[0] + a[n-1]) % 2 == 0){
    cout << 0;
    return;
  }
  int i = 0, le, lo;
  lo = le = -1;
  while(i < n){
    if(a[i] & 1){
      if(lo < 0) lo = i;
    } else {
      if(le < 0) le = i;
    }
    i++;
  }
  int j = n-1, re, ro;
  ro = re = -1;
  while(j >= 0){
    if(a[j] & 1){
      if(ro < 0) ro = n-j-1;
    } else {
      if(re < 0) re = n-j-1;
    }
    j--;
  }
  int ans = lo + ro;
  ans = min(ans, le + re);
  cout << ans;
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
