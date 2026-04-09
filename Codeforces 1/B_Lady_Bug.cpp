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
#define cy cout << "YES"
#define cn cout << "NO"

void solve()
{
    int n; cin >> n;
    string s, t, a, b; cin >> s >> t;
    for(int i = 0; i < n; i++)
    {
        if(i&1)
        {
            a += s[i];
            b += t[i];
        }
        else
        {
            b += s[i];
            a += t[i];
        }
    }

    int cntA = 0, cntB = 0;
    for(int i = 0; i < n; i++)
    {
        if(a[i] == '0') cntA++;
        if(b[i] == '0') cntB++;
    }

    if(n&1)
    {
        if(cntA >= n/2 && cntB >= n/2 + 1) cy;
        else cn;
    }
    else
    {
        if(cntA >= n/2 && cntB >= n/2) cy;
        else cn;
    }
}

int main()
{
    ios::sync_with_stdio(false); cin.tie(nullptr);
    
    int t = 1;
    cin >> t;
    while (t--) 
    {
        solve();
        cout << nl;
    }
}
/*
-------------------------------------
 Coded by : Sameeha Zahan Mridula
-------------------------------------
*/