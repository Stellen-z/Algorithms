#include <iostream>
#include <vector>

using namespace std;

const int N = 15;

int n,k;
vector<int> path;
bool st[N];

void dfs()
{
	if((int)path.size() == k)
	{
		for(auto e : path)
			cout << e << " ";
		cout << endl;
		
		return;
	}
	
	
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
