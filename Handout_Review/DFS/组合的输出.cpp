#include <iostream>
#include <vector>

using namespace std;

const int N = 25;

int n,r;
vector<int> path;
bool st[N];

void dfs(int begin)
{
	if((int)path.size() == r)
	{
		for(auto e : path)
			printf("%3d",e);
		cout << endl;
		
		return;
	}
	
	for(int i = begin;i <= n;i++)
	{
		if(st[i]) continue;		
		if((n - i + 1) < r - (int)path.size()) continue;
		
		path.push_back(i);
		st[i] = true;
		
		dfs(i+1);
		
		path.pop_back();
		st[i] = false;
		
	}
}

int main()
{
	cin >> n >> r;
	
	dfs(1);
	return 0;
}

