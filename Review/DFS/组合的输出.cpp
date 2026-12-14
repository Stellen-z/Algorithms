//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//int n,r;
//vector<int> path;
//
//void dfs(int begin)
//{
//	if(path.size() == r)
//	{
//		for(auto e : path)
//			printf("%3d",e);
//		cout << endl;
//		
//		return;
//	}
//	
//	for(int i = begin;i <= n;i++)
//	{
//		if(n-i+1 < r - (int)path.size()) continue;
//		
//		path.push_back(i);
//		dfs(i+1);
//		path.pop_back();
//	}
//}
//
//int main()
//{
//	cin >> n >> r;
//	
//	dfs(1);
//	
//	return 0;
//}

#include <iostream>
#include <vector>

using namespace std;

int n,r;
vector<int> path;

void dfs(int begin)
{
	if((int)path.size() == r)
	{
		for(auto e : path)
			printf("%3d",e);
		cout << endl;
		return;
	}
	
	// 从i+1开始选
	for(int i = begin;i <= n;i++)
	{
		if(n - i + 1 < r - (int)path.size())
			continue;
		path.push_back(i);
		
		dfs(i+1);
		
		path.pop_back();
	}
}


int main()
{
	cin >> n >> r;
	
	dfs(1);
	return 0;
}
