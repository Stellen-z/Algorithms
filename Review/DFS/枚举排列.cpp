#include <iostream>
#include <string>
#include <vector>

using namespace std;

int n,k;
string s;
vector<int> path;
bool st[15];

void dfs()
{
	if(path.size() == k)
	{
		for(auto& e : path) 
			cout << e << " ";
		cout << endl;
		return;
	}
	
	// 选
	for(int i = 1;i <= n;i++)
	{
		if(st[i]) continue;
		path.push_back(i);
		st[i] = true;
		
		dfs();
		
		path.pop_back();
		st[i] = false;
	}
}

int main()
{
	cin >> n >> k;
	
	dfs();
	
	return 0;
}
