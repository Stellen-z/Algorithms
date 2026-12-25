#include <iostream>

using namespace std;

const int N = 510;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int n,m;
char a[N][N];
int ret;

void dfs(int x,int y)
{
	for(int k = 0;k < 4;k++)
	{
		int rx = x + dx[k];
		int ry = y + dy[k];
		
		if(rx < 1 || rx > n || ry < 1 || ry > m) continue;
		if(a[rx][ry] == '*') continue;
		
		a[rx][ry] = '*';
		dfs(rx,ry);
	}
}

int main()
{
	cin >> n >> m;
	
	for(int i = 1;i <= n;i++)
		for(int j = 1;j <= m;j++)
			cin >> a[i][j];
	
	
	// 枚举边界情况
	for(int i = 0;i <= n + 1;i++)
	{
		for(int j = 0;j <= m + 1;j++)
		{
			if(i < 1 || i > n || j < 1 || j > m)
			{
				dfs(i,j);
			}
		}
	}
	
	for(int i = 1;i <= n;i++)
		for(int j = 1;j <= m;j++)
			if(a[i][j] == '0') ++ret;
	
	cout << ret << endl;
	
	return 0;
}
