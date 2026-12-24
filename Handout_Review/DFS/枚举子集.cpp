#include <iostream>
#include <string>

using namespace std;

int n;
string ans;

void dfs(int path)
{
	if(path == n)
	{
		cout << ans << endl;
		return;
	}
	
	// 选
	ans += 'N';
	dfs(path+1);
	ans.pop_back();
	
	// 不选
	ans += 'Y';
	dfs(path+1);
	ans.pop_back();
	
}

int main()
{
	cin >> n;
	
	dfs(0);
	return 0;
}
