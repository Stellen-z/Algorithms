//#include <iostream>
//#include <string>
//#include <vector>
//
//using namespace std;
//
//int n;
//vector<int> path;
//bool st[10];
//
//void dfs()
//{
//	if(path.size() == n)
//	{
//		for(auto& e : path) 
//			printf("%5d",e);
//		printf("\n");
//		return;
//	}
//	
//	// 选
//	for(int i = 1;i <= n;i++)
//	{
//		if(st[i]) continue;
//		path.push_back(i);
//		st[i] = true;
//		
//		dfs();
//		
//		path.pop_back();
//		st[i] = false;
//	}
//}
//
//int main()
//{
//	cin >> n;
//	
//	dfs();
//	
//	return 0;
//}

#include <iostream>
#include <vector>

using namespace std;

int n;
vector<int> path;
bool st[15];

void dfs()
{
	if((int)path.size() == n)
	{
		for(auto e : path)
			printf("%5d",e);
		cout << endl;
		return;
	}
	
	// 不能重复即可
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
	cin >> n;
	
	dfs();
	return 0;
}
