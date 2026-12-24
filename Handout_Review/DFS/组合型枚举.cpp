#include <iostream>
#include <vector>

using namespace std;

const int N = 30;

int n,m;
vector<int> path;

void dfs(int begin)
{
	if((int)path.size() == m)
	{
		for(auto e : path)
			cout << e << " ";
		cout << endl;
	
		return;
	}
	
	for(int i = begin;i <= n;i++)
	{
		// 忘记剪枝
		if((n - i + 1) < m - (int)path.size()) break;
		
		path.push_back(i);
		dfs(i+1);
		path.pop_back();
	}
}

int main()
{
	cin >> n >> m;
	
	dfs(1);
	return 0;
}

