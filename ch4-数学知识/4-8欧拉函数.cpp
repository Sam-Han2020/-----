#include <iostream>
#include <algorithm>

using namespace std;

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    int n;
    cin>>n;
    while(n--)
    {
        int a;
        cin>>a;
        int res = a;
        for(int i=2;i<=a/i;++i)
            if(a%i==0)
            {
                res = res/a*(a-1);
                while(a%i==0) a/=i;
            }
        if(a>1) res = res / a * (a-1);
        cout<<res<<"\n";
    }
    return 0;
}