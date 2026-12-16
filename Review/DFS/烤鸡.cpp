#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> path;
vector<vector<int>> vv;

void dfs(int sum)
{
	if(path.size() == 10)
	{
		if(sum == n)
			vv.push_back(path);
		
		return;
	}
	
	for(int i = 1;i <= 3;i++)
	{
		if(sum + (10 - (int)path.size()) * 1 > n) break;		
		if(sum + (10 - (int)path.size()) * 3 < n) continue;
		
		path.push_back(i);
		
		dfs(sum + i);
		
		path.pop_back();
	}
	
}

int main()
{
	cin >> n;
	
	dfs(0);
	
	if((int)vv.size() == 0) cout << 0 << endl;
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
