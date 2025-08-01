#include <iostream>

using namespace std;

int gcd(int a,int b)
{
    return b ? gcd(b,a%b):a;
}

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    int n;
    cin>>n;
    while(n--)
    {
        int a,b;
        cin>>a>>b;
        cout<<gcd(a,b)<<"\n";
    }
    return 0;
}