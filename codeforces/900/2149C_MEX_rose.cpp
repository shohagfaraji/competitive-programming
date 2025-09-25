#include<bits/stdc++.h>
#define ll long long
using namespace std;

int mex (vector<int> &a, int n) {
  int mex = 0;
  for (int i = 0 ; i < n ; i++) {
    if (a[i] == mex) mex++;
  }
  return mex;
}

void Solve() {
  int n, k;
  cin >> n >> k;
  vector<int> a (n);
  for (int &i : a) cin >> i;
  sort (a.begin(), a.end() );
  int meX = mex(a, n);
  if(meX == k){
    cout << 0;
    return;
  }
  int cd = 0;
  unordered_set<int> st;
  for(int i = 0 ; i < n ; i++){
    if(a[i] < k)
      st.insert(a[i]);
    cd += (a[i] == k);
  }
  int miss = k - st.size();
  cout << max(miss, cd);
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
