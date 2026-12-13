#include <iostream>
#include <string>

using namespace std;

int n,pos;
string s;

void dfs(int pos)
{
	if(pos > n)
	{
		cout << s << endl;
		return;
	}
	
	// 不选
	s += 'N';
	dfs(pos + 1);
	s.pop_back();
	
	// 选
	s += 'Y';
	dfs(pos + 1);
	s.pop_back();
}

int main()
{
	cin >> n;
	
	dfs(1);
	
	return 0;
}
