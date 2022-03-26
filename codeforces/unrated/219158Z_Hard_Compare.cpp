#include<bits/stdc++.h>
#define ll long long int
#define dl double
#define faster ios_base::sync_with_stdio(false); cin.tie(NULL)
#define cases ll t; cin>>t; while(t--)
#define rep1(qq,pp) for(ll i=qq;i<pp;i++)
#define rep2(qqq,ppp) for(ll i=qqq;i>=ppp;i--)
#define nl "\n"
#define Y cout<<"YES\n"
#define N cout<<"NO\n"

using namespace std;

int main(){
    ll a, b, c, d;
    dl x, y;
    cin >> a >> b >> c >> d;

    x = b*log(a);
    y = d*log(c);

    if(x > y) Y;
    else N;

    return 0;
}
