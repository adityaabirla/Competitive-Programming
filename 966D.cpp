#include <iostream>
typedef long long ll;
#include <iostream>
using namespace std;

void solve()
{
	int n;
	cin>>n;
	ll a[n+1];
	ll pref[n+1];
    pref[0] = 0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pref[i]=pref[i-1]+a[i];
	}
	string s;
	cin>>s;
	s=" "+s;
	int p1=1;
	int p2=n;
	ll ans=0;
	while(p1<=p2){
		if(s[p1]=='L'&&s[p2]=='R'){
			ans+=pref[p2]-pref[p1-1];
			p1++;
			p2--;
		}
		else if(s[p1]=='R'){
			p1++;
		}
		else if(s[p2]=='L'){
			p2--;
		}
	}
	cout<<ans<<"\n";
}
 
int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int tests;
	cin>>tests;
	while(tests--)
    {
		solve();
	}
 
}