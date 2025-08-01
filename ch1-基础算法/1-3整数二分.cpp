// 791
#include <iostream>
using namespace std;

const int N = 100010;

int n,m;
int q[N];

int main()
{
    cin.tie(0)->sync_with_stdio(false);
    cin>>n>>m;
    for(int i=0;i<n;++i) cin>>q[i];
    while(m--)
    {
        int x;
        cin>>x;
        int l=-1,r=n;
        while(l+1!=r)
        {
            int mid = l+r >> 1;
            if(q[mid]>=x) r = mid;
            else l = mid;
        }
        if(q[l+1]!=x) cout<<"-1 -1"<<endl;
        else
        {
            cout<<r<<" ";
            int l=-1,r=n;
            while(l+1!=r)
            {
                int mid = l+r >> 1;
                if(q[mid]<=x) l = mid;
                else r = mid;
            }
            cout<<l<<endl;
        }
    }
    return 0;
}