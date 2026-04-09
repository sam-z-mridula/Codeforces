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
#define cy cout << "YES"
#define cn cout << "NO"

void solve()
{
    string s; cin >> s;
    int cnt = 0; bool flag = false;
    for (int i = 0; i < s.size(); i++)
    {
        if (s[i] == '(') cnt++;
        else cnt--;

        if (cnt == 0 & i != s.size() - 1) flag = true;
    }
    
    if (flag) cy;
    else cn;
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
 Author    : Sameeha Zahan Mridula
 Status    : Newbie
 Hobby     : Becoming LGM & Sleeping
-------------------------------------
*/