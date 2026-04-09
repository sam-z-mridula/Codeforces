/* IN THE NAME OF ALMIGHTY ALLAH
____  ___.__ .__                       _________ .__               .___           
\   \/  /|__||  | ___  __  ____ _______\_   _   \|  |  _____     __| _/ ____      
 \     / |  ||  | \  \/ /_/ __ \\_  __ \|  | ) _/|  |  \__  \   / __ |_/ __ \     
 /     \ |  ||  |__\   / \  ___/ |  | \/|  |_)  \|  |__ / __ \_/ /_/ |\  ___/     
/___/\  \|__||____/ \_/   \___  >|__|   |_____  /|____/(____  /\____ | \___  >    
      \_/                     \/              \/            \/      \/     \/     

*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define nl '\n'

#define fastio ios::sync_with_stdio(false); cin.tie(nullptr)

void solve()
{
    ll n; cin >> n;
    string s; cin >> s;
    s += s;
    ll ans = 0, tmp = 0;
    for (auto& it : s)
    {
        if (it == '0') ans = max(ans, ++tmp);
        else tmp = 0;
    }
    cout << ans;
}

int main()
{
    fastio;
    
    int T = 1;
    cin >> T;
    while (T--) 
    {
        solve();
        cout << nl;
    }
    return 0;
}
/*
-------------------------------------
 Author    : Sameeha Zahan Mridula
 Status    : Newbie
 Hobby     : Becoming LGM & Sleeping
-------------------------------------
*/