#include <iostream>
#include <vector>

using namespace std;

int n,ret;
vector<int> path;
vector<vector<int>> vv;


void dfs(int sum)
{
	if(sum == n)
	{
		if(path.size() == 10) vv.push_back(path);
		return;
	}
	for(int i = 1;i <= 3;i++)
	{
		// 忘记剪枝,上界没有完全理解
		if(sum + 10 - (int)path.size() > n) break;
		if(sum + (10 - (int)path.size()) * 3 < n) continue;
		
		if(sum + i > n) continue;
		
		path.push_back(i);
		dfs(sum+i);
		path.pop_back();
	}
}

int main()
{
	cin >> n;
	
	dfs(0);
	
	if(vv.size() == 0) cout << 0 << endl;
	else
	{
		cout << vv.size() << endl;
		for(auto& v : vv)
		{
			for(auto e : v)
			{
				cout << e << " ";
			}
			cout << endl;
		}
	}
		
	return 0;
}
