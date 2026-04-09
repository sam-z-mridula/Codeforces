/* IN THE NAME OF ALMIGHTY ALLAH
____  ___.__ .__                          _________ .__               .___           
\   \/  /|__||  | ___  __  ____ _______   \_   _   \|  |  _____     __| _/ ____      
 \     / |  ||  | \  \/ /_/ __ \\_  __ \   |  | ) _/|  |  \__  \   / __ |_/ __ \     
 /     \ |  ||  |__\   / \  ___/ |  | \/   |  |_)  \|  |__ / __ \_/ /_/ |\  ___/     
/___/\  \|__||____/ \_/   \___  >|__|      |_____  /|____/(____  /\____ | \___  >    
      \_/                     \/                 \/            \/      \/     \/     
*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define nl '\n'
#define sz size()
#define cy cout << "YES"
#define cn cout << "NO"

void solve()
{
    string s; cin >> s;
    ll n = s.sz;

    ll ans = 0;
    for(ll i = n-1; i >= 0; i--)
    {
        if(s[i] >= '1' && s[i] <= '9') break;
        else ans++;
    }

    ll digit = n - ans;

    for(ll i = 0; i < digit - 1; i++)
    {
        if(s[i] >= '1' && s[i] <= '9') ans++;
    }

    cout << ans;
}

int main()
{
    ios::sync_with_stdio(false); cin.tie(nullptr); cout.tie(0);
    
    int T = 1;
    cin >> T;
    while (T--) { solve(); cout << nl; }
}
/*
-------------------------------------
 Solved by : Sameeha Zahan Mridula
-------------------------------------
*/