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
using vpll = vector<pair<ll, ll>>;
#define nl '\n'
#define cy cout << "Yes"
#define cn cout << "No"

void solve()
{
    ll w, h, a, b;
    cin >> w >> h >> a >> b;
    
    ll a1, b1, a2, b2;
    cin >> a1 >> b1 >> a2 >> b2;

    vpll vp = {{a1, b1}, {a2, b2}};
    sort(vp.begin(), vp.end());

    ll x1 = vp[0].first, y1 = vp[0].second;
    ll x2 = vp[1].first, y2 = vp[1].second;

    bool ok = false;
    if(x1 + a <= x2)
    {
        ll gap = x2 - (x1 + a);
        if(gap >= 0 && gap % a == 0) ok = true;
    }
    if(x2 + a <= x1)
    {
        ll gap = x1 - (x2 + a);
        if(gap >= 0 && gap % a == 0) ok = true;
    }

    if(y1 + b <= y2)
    {
        ll gap = y2 - (y1 + b);
        if(gap >= 0 && gap % b == 0) ok = true;
    }
    if(y2 + b <= y1)
    {
        ll gap = y1 - (y2 + b);
        if(gap >= 0 && gap % b == 0) ok = true;
    }

    if(ok) cy;
    else cn;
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
 Coded by : Sameeha Zahan Mridula
-------------------------------------
*/