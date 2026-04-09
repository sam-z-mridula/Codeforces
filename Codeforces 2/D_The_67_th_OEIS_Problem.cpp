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

vector<bool> sieve(int n)
{
    vector<bool> primes(n+1, true);
    primes[0] = primes[1] = false;
    for(int i = 2; i*i <= n; i++){
        if(primes[i]){
            for(int j = i*i; j <= n; j += i){
                primes[j] = false;
            }
        }
    }
    return primes;
}

void solve()
{
    int n; cin >> n;
    int num = 1000005;

    vector<bool> v = sieve(num);
    vll primes;
    for(int i = 0; i < num; i++) if(v[i]) primes.push_back(i);

    for(int i = 0; i < n; i++)
        cout << primes[i] * primes[i+1] << ' ';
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