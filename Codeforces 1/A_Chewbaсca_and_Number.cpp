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
#define nl '\n'

void solve()
{
    string s; cin >> s;

    int d = s[0] - '0';
    if(9 - d < d && (9 - d) != 0) cout << 9 - d;
    else cout << d;

    for (int i = 1; i < s.size(); i++)
    {
        int x = s[i] - '0';
        if(9 - x < x) cout << 9 - x;
        else cout << x;
    }
}

int main()
{
    ios::sync_with_stdio(false); cin.tie(nullptr);
    
    int t = 1;
    // cin >> t;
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