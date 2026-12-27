#include <iostream>

using namespace std;

const int N = 210;

int n,k;
int ret;

void dfs(int begin,int sum,int chosen)
{
	if(chosen == k)
	{
		if(sum == n) ++ret;
		return;
	}
	
	
	for(int i = begin;i < n;i++)
	{
		if(sum + (k - chosen) * i > n) break;
		
		dfs(i,sum+i,chosen+1);
	}
	
}

int main()
{
	cin >> n >> k;
	
	dfs(1,0,0);
	
	cout << ret << endl;
	return 0;
}
