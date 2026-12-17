#include <iostream>
#include <algorithm>

using namespace std;

const int N = 70;

int n,a[N];
int cap[N],cnt;

int ret = 50;

void dfs(int pos)
{
	if(cnt >= ret) return;
	if(pos > n)
	{
		ret = cnt;
	}
	
	// 先按单根木棍
	for(int i = 1;i <= cnt;i++)
	{
		if(min(cap[i],a[pos]) > )
	}
	
}

int main()
{
	cin >> n;
	for(int i = 1;i <= n;i++) cin >> a[i];
	
	sort(a+1,a+1+n,[](int x,int y){return x > y;});
	
	dfs(1);
	
	return 0;
}
