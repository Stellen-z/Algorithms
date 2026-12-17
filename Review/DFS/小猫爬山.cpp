#include <iostream>
#include <algorithm>

using namespace std;

const int N = 20;

int n,w;
int a[N];
int sum[N],cnt;
int ret;

void dfs(int num)
{
	if(cnt >= ret) return;
	if(num > n)
	{
		ret = cnt;
		return;
	}

	
	// 已有缆车
	for(int i = 1;i <= cnt;i++)
	{
		if(a[num] + sum[i] > w) continue;
		
		sum[i] += a[num];
		
		dfs(num+1);
		
		sum[i] -= a[num];
	}
	
	
	// 新开缆车
	++cnt;
	sum[cnt] = a[num];
	
	dfs(num+1);
	
	sum[cnt] = 0;
	--cnt;
}

int main()
{
	cin >> n >> w;
	for(int i = 1;i <= n;i++) cin >> a[i];
	
	sort(a+1,a+1+n,[](int x,int y){return x > y;});
	
	ret = n;
	dfs(1);
	
	cout << ret;
	return 0;
}
