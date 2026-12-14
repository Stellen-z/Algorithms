//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//int n;
//vector<int> v;
//int sum;
//
//void dfs(int begin)
//{
//	if(sum == n)
//	{
//		int flag = 0;
//		for(auto e : v)
//		{
//			if(flag == 0)
//			{
//				cout << e;
//				flag = 1;
//			}
//			else
//			{
//				cout << '+' << e;	
//			}
//		}
//		cout << endl;
//		return;
//	}
//	
//	for(int i = begin;i < n;i++)
//	{
//		if(sum + i > n) continue;
//		sum += i;
//		v.push_back(i);
//		
//		dfs(i);
//		
//		sum -= i;
//		v.pop_back();
//	}
//	
//}
//
//int main()
//{
//	cin >> n;
//	
//	dfs(1);
//	return 0;
//}


#include <iostream>
#include <vector>

using namespace std;

int n,sum;
vector<int> path;

void dfs(int begin)
{
	if(sum == n)
	{
		int flag = 0;
		for(auto e : path)
		{
			if(flag == 0)
			{
				cout << e;
				flag = 1;
			}
			else
			{
				cout << '+' << e;
			}
		}
		cout << endl;
		return;
	}
	
	for(int i = begin;i < n;i++)
	{
		if(sum + i > n) continue;
		
		path.push_back(i);
		sum += i;
		
		dfs(i);
		
		path.pop_back();
		sum -= i;
	}
}

int main()
{
	cin >> n;
	dfs(1);
	
	return 0;
}
