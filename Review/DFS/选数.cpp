//#include <iostream>
//#include <vector>
//#include <unordered_map>
//
//using namespace std;
//typedef long long LL;
//
//int n,k;
//LL sum,cnt;
//
//vector<int> v;
//
//bool is_prime(int key)
//{
//	if(key <= 1) return false;
//	if(key == 2) return true;
//	if(key % 2 == 0) return false;
//	
//	for(int i = 3;i*i <= key;i += 2)
//	{
//		if(key % i == 0) return false;
//	}
//	return true;
//}
//
//void dfs(int begin,int chosen)
//{
//	if(chosen == k)
//	{	
//		if(is_prime(sum)) ++cnt;
//		return;
//	}
//	
//	// 选数	
//	for(int i = begin;i < n;i++)
//	{
//		sum += v[i];
//		
//		dfs(i+1,chosen+1);
//		
//		sum -= v[i];
//	}
//	
//}
//
//int main()
//{
//	cin >> n >> k;
//	for(int i = 0;i < n;i++)
//	{
//		int x;cin >> x;
//		v.push_back(x);
//	}
//	
//	dfs(0,0);
//	cout << cnt << endl;
//	
//	return 0;
//}


#include <iostream>
#include <vector>

using namespace std;
typedef long long LL;

int n,k,cnt;
vector<int> v;
LL sum;

bool is_prime(int key)
{
	if(key <= 1) return false;
	if(key == 2) return true;
	if(key % 2 == 0) return false;
	
	for(int i = 3;i * i <= key;i += 2)
	{
		if(key % i == 0)
			return false;
	}
	return true;
}

void dfs(int begin,int chosen)
{
	if(chosen == k)
	{
		if(is_prime(sum)) ++cnt;
		return;
	}
	
	// 从i后面选
	for(int i = begin;i < n;i++)
	{
		sum += v[i];
		++chosen;
		
		dfs(i+1,chosen);
		
		sum -= v[i];
		--chosen;
	}
}

int main()
{
	cin >> n >> k;
	for(int i = 0;i < n;i++)
	{
		int x;cin >> x;
		v.push_back(x);
	}
	
	dfs(0,0);
	
	cout << cnt << endl;
	return 0;
}

