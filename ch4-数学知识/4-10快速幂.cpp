#include <iostream>
#include <algorithm>

using namespace std;

typedef long long LL;

// a^k % p
int qmi(int a,int k,int p)
{
    int res = 1;
    while(k)
    { // k & 1 -> k的个位
        if(k & 1) res = (LL)res * a % p;
        k = k >> 1;
        a = (LL)a * a % p;
    }
    return res;
}

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    int n;
    cin>>n;
    while(n--)
    {
        int a,k,p;
        cin>>a>>k>>p;
        cout<<qmi(a,k,p)<<"\n";
    }
    return 0;
}