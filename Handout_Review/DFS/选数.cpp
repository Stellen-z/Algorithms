#include <iostream>
#include <vector>

using namespace std;

const int N = 5e6+10;

int n,k,a[25];
int ret;
//bool st[N];

bool is_prime(int x)
{
	if(x <= 1) return false;
	if(x == 2) return true;
	if(x % 2 == 0) return false;
	
	for(int i = 3;i * i <= x;i += 2)
	{
		if(x % i == 0) return false;
	}
	return true;
}

void dfs(int begin,int path,int sum)
{
	if(path == k)
	{	
		if(is_prime(sum)) ++ret;
		return;
	}
	
	for(int i = begin;i <= n;i++)
	{		
		// 误以为全排列
//		if(st[a[i]]) continue;
		
		
//		st[a[i]] = true;
		dfs(i+1,path+1,sum+a[i]);
//		st[a[i]] = false;
		
	}
}

int main()
{
	cin >> n >> k;
	for(int i = 1;i <= k;i++) cin >> a[i];
	
	dfs(1,0,0);
	
	cout << ret << endl;
	return 0;
}

