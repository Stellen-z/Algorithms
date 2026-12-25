#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> path;

void dfs(int begin,int sum)
{
	if(sum == n)
	{
		cout << path[0];
//		for(int i = 1;i < (int)path.size();i++)
		for(auto it = path.begin()+1;it != path.end();++it)			
		{
			cout  << "+" << *it;
//			cout  << "+" << path[i];
		}
		cout << endl;
		
	}
	for(int i = begin;i < n;i++)
	{
		if(sum + i > n) break;
		
		path.push_back(i);
		dfs(i,sum+i);
		path.pop_back();
	}
}

int main()
{
	cin >> n;
	
	dfs(1,0);
	
	return 0;
}
