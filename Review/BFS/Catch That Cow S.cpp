#include <iostream>
#include <string.h>

using namespace std;

const int N = 1e5 + 10;

int x,y;
int ret = 1e8;

void dfs(int cnt,int p)
{
	if(cnt >= ret) return;
	
	if(p == y)
	{
		// 更新最终结果
		ret = cnt;
		return;
	}
	
	dfs(cnt+1,2*p);
	dfs(cnt+1,p-1);
	dfs(cnt+1,p+1);
	
}


int main()
{
	int t;cin >> t;
	
	while(t--)
	{
		cin >> x >> y;
		
		int cnt = 0;
		
		dfs(cnt,x);
		
		cout << ret << endl;
	}
	return 0;
}
