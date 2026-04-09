/* 
___       __   __           __   __          __   ___  __   __  
 |  |__| /  \ |__) |\ |    |__) |__) | |\ | /  ` |__  /__` /__` 
 |  |  | \__/ |  \ | \|    |    |  \ | | \| \__, |___ .__/ .__/ 
                                                                     
*/

#include <bits/stdc++.h>
using namespace std;

using ll = long long;
using vi = vector<int>;
using vll = vector<ll>;
#define nl '\n'
#define cy cout << "YES\n"
#define cn cout << "NO\n"

void solve()
{
    string s; cin >> s;
    int pow10 = s.size() - 1;
    vector<int> ans;
    for(int i = 0; i < s.size(); i++)
    {
        if(s[i] != '0')
        {
            int d = s[i] - '0';
            ans.push_back(d * pow(10, pow10));
        }
        pow10--;
    }


    cout << ans.size() << nl;
    for(auto x : ans) cout << x << " ";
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