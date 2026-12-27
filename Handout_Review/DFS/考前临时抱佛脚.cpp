#include <iostream>
#include <algorithm>

using namespace std;

const int N = 25;

int n,a[N],s[4];
int best;

void dfs(int pos,int left,int right)
{
	if(max(left,right) >= best) return;
	
	if(pos == n)
	{
		best = max(left,right);
		return;
	}
	
	// 先左脑，后右脑
	dfs(pos+1,left+a[pos],right);
	
	dfs(pos+1,left,right+a[pos]);
}

int main()
{
	for(int i = 0;i < 4;i++) cin >> s[i];
	
	int ret = 0;
	for(int i = 0;i < 4;i++)
	{
		// 当前这一科
		n = s[i];
		best = 0;
		for(int k = 0;k < n;k++)
		{
			cin >> a[k];
			best += a[k];
		}
		
		sort(a,a+n);
		
		dfs(0,0,0);
		
		ret += best;
	}
	
	cout << ret << endl;
	
	return 0;
}
