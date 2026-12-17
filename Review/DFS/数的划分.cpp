//#include <iostream>
//
//using namespace std;
//
//int n,k;
//int ret;
//
//void dfs(int pos,int begin,int sum)
//{
//	if(pos > k)
//	{
//		if(sum == n) ++ret;
//		return;
//	}
//	
//	for(int i = begin;i <= n;i++)
//	{
//		if(sum + i + (k - pos) * i > n) break;
//		
//		sum += i;
//		
//		dfs(pos+1,i,sum);
//		
//		sum -= i;
//	}
//}
//
//int main()
//{
//	cin >> n >> k;
//	
//	dfs(1,1,0);
//	
//	cout << ret << endl;
//	return 0;
//}

//#include <iostream>
//#include <vector>
//
//using namespace std;
//
//int n,k;
//vector<int> path;
//vector<vector<int>> vv;
//
//void dfs(int begin,int sum)
//{
//	if((int)path.size() == k)
//	{
//		if(sum == n)
//			vv.push_back(path);
//		
//		return;
//	}
//	
//	
//	for(int i = begin; i < n;i++)
//	{
//		if(sum + (k - (int)path.size()) * i > n) break;
//		
//		path.push_back(i);
//		
//		dfs(i,sum + i);
//		
//		path.pop_back();
//	}
//	
//}
//
//int main()
//{
//	cin >> n >> k;
//	
//	dfs(1,0);
//	
//	cout << vv.size() << endl;
//	return 0;
//}

#include <iostream>
#include <vector>

using namespace std;

int n,k;
int pos,cnt;

void dfs(int pos,int begin,int sum)
{
	if(pos > k)
	{
		if(sum == n) ++cnt;
		
		return;
	}
	
	
	for(int i = begin; i < n;i++)
	{
		if(sum + (k - pos + 1) * i > n) break;
	
		dfs(pos + 1,i,sum + i);
	}
	
}

int main()
{
	cin >> n >> k;
	
	dfs(1,1,0);
	
	cout << cnt << endl;
	return 0;
}





































