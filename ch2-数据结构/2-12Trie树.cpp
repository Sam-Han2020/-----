#include <iostream>
using namespace std;

const int N = 100010;

// son存储每个点的子结点,cnt存储一当前点结尾的点,idx表示当前已分配的trie结点数
int son[N][26],cnt[N],idx;
// 要操作的字符串
char str[N];

void insert(char str[])
{
    int p = 0;
    for(int i=0;str[i];++i)
    {
        int u = str[i]-'a';
        if(!son[p][u]) son[p][u] = ++idx;
        p = son[p][u]; // 重要
    }
    ++cnt[p];
}

int query(char str[])
{
    int p = 0;
    for(int i=0;str[i];++i)
    {
        int u = str[i] - 'a';
        if(!son[p][u]) return 0;
        p = son[p][u];
    }
    return cnt[p];
}

int main()
{
    int n;
    cin >> n;
    while(n--)
    {
        char op[2];
        cin >> op >> str;
        switch (op[0])
        {
        case 'I':
            insert(str);
            break;
        case 'Q':
            cout<<query(str)<<endl;;
            break;
        default:
            break;
        }
    }
    return 0;
}