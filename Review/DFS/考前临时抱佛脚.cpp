#include <iostream>
#include <vector>

using namespace std;

const int N = 30;

int s[5];
int a[N];
int n,m,cnt,ret;

void dfs(int pos,int l,int r)
{
	// 0左 1右
	if(max(l,r) >= cnt) return;
	
	if(pos == m)
	{
		cnt = min(cnt,max(l,r));
		return;
	}
	
	dfs(pos+1,l+a[pos],r);
	dfs(pos+1,l,r+a[pos]);
	
}

int main()
{
	cin >> s[1] >> s[2] >> s[3] >> s[4];
	
	for(int i = 1;i <= 4;i++)
	{
		m = s[i];
		for(int k = 0;k < m;k++) cin >> a[k];
	
		cnt = 1e9;
		dfs(0,0,0);
		ret += cnt;
	}
	
	cout << ret << endl;
	
	return 0;
}
