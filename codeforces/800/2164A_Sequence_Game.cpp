#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int MAXN=1e6+4;
int n,a[MAXN],x;
void solve(){
	cin>>n;
	for(int i=1;i<=n;i++) cin>>a[i];
	cin>>x;
	sort(a+1,a+n+1);
	cout<<(a[1]<=x&&x<=a[n]?"YES":"NO")<<'\n';
}
int main(){
	// freopen("Otomachi_Una.in","r",stdin);
	// freopen("Otomachi_Una.out","w",stdout);
	ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
	int T;cin>>T;
	while(T--) solve();
	return 0;
}
