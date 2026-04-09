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
    string s; cin >> s;

    sort(s.begin() + 1, s.end());

    // When changing s[0] has no effect
    int sum = 0, idx = 0;
    for(auto c : s)
    {
        sum += c - '0';
        if(sum <= 9) idx++;
        else break;
    }

    int ans1 = s.size() - idx;

    // When changing s[0] to 1 has effect
    s[0] = '1';
    sum = 0, idx = 0;
    for(auto c : s)
    {
        sum += c - '0';
        if(sum <= 9) idx++;
        else break;
    }

    int ans2 = s.size() - idx + 1;

    cout << min(ans1, ans2);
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