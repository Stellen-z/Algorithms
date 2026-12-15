#include <iostream>
#include <vector>

using namespace std;

int n;
vector<vector<int>> vv;
vector<int> path;

void dfs(int sum)
{
	if((int)path.size() == n)
	{
		if(sum == n)
			vv.push_back(path);
		return;
	}
	
	for(int i = 1;i <= n;i++)
	{
		if(sum + (n - (int)path.size()) * i > n) continue;
		
		sum += i;
		path.push_back(i);
		
		dfs(sum);
		
		sum -= i;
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
		for(auto& e : vv)
		{
			for(auto& v : e)
			{
				cout << v << " ";
			}
			cout << endl;
		}
	}
	
	return 0;
}
