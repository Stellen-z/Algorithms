#include <iostream>
#include <string>
#include <vector>

using namespace std;

int n,m,pos;
vector<int> path;

void dfs(int start)
{
	if(path.size() == m)
	{
		for(auto& e : path) 
			cout << e << " ";
		cout << endl;
		return;
	}
	
	// 选
	for(int i = start;i <= n;i++)
	{	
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
