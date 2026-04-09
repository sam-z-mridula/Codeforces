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
#define cy cout << "YES\n"
#define cn cout << "NO\n"

bool checkPrime(int n)
{
    for (int i = 2; i*i <= n; i++)
    {
        if(n % i == 0) return false;
    }
    return true;
}

void solve()
{
    string s; cin >> s;

    for (int i = 0; i < s.size() - 1; i++)
    {
        for (int j = i + 1; j < s.size(); j++)
        {
            int a = s[i] - '0';
            int b = s[j] - '0';
            int num = a * 10 + b;

            if(checkPrime(num))
            {
                cout << num;
                return;
            }
        }
        
    }
    cout << -1;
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