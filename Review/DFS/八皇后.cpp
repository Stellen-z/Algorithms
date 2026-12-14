#include <iostream>
#include <vector>

using namespace std;

const int N = 15;

int n,cnt;
vector<int> path;

bool col[N],dig1[N*2],dig2[N*2];

void dfs(int row)
{
//	if(row > n)
	if((int)path.size() == n)
	{
		++cnt;
		if(cnt <= 3)
		{
			for(auto e : path)
				cout << e << " ";
			cout << endl;
		}
		return;
	}
	
	// 枚举列
	for(int i = 1;i <= n;i++)
	{
		if(i > n || i < 0) continue;
		if(col[i]) continue;
		// i-row+n [1,2n-1]
		// i+row+1 [1,2n-1]
		if(dig1[i-row+n] || dig2[i+row-1]) continue;
		
		path.push_back(i);
		col[i] = dig1[i-row+n] = dig2[i+row-1] = true;
		
		dfs(row+1);
		
		path.pop_back();
		col[i] = dig1[i-row+n] = dig2[i+row-1] = false;
		
	}
	
}

int main()
{
	cin >> n;
	
	dfs(1);
	cout << cnt << endl;
	
	return 0;
}
