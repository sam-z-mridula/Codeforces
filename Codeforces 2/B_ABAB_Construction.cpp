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
    string s; cin >> s;

    int a, b, q = 0;
    if(n&1) { b = n/2; a = n - b; }
    else a = b = n/2;

    for(int i = 0; i < n; i++)
    {
        if(a > b)
        {
            if(s[i] == 'b') { cn; return; }
            else a--;
        }

        else if(b > a)
        {
            if(s[i] == 'a') { cn; return; }
            else b--;
        }

        else if(a == b)
        {
            if(s[i] == 'a') a--;
            else if(s[i] == 'b') b--;
            if(s[i] == '?' && i != n -1)
            {
                if(s[i + 1] == 'a') b--;
                else if(s[i + 1] == 'b') a--;
                else if(s[i + 1] == '?') { a--; b--; i++; }
            }
        }
    }
    cy;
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