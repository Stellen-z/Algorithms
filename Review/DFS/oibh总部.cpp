#include <iostream>

using namespace std;

const int N = 510;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int n,m;
char a[N][N];
bool st[N][N];
int ret;

void dfs(int x,int y)
{
	st[x][y] = true;
	for(int k = 0;k < 4;k++)
	{
		int rx = x + dx[k];
		int ry = y + dy[k];
		
		if(rx < 1 || rx > n || ry < 1 || ry > m) continue;
		if(st[rx][ry] || a[rx][ry] == '*') continue;
		
		dfs(rx,ry);
	}
}

int main()
{
	cin >> n >> m;
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= m;j++)
		{
			cin >> a[i][j];
		}
	}
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= m;j++)
		{
			if(i == 1 || i == n || j == 1 || j == m)
			{
				if(a[i][j] == '0') dfs(i,j); 
			}
		}
	}	
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= m;j++)
		{
			if(a[i][j] == '0' && st[i][j] == false) ++ret;
		}
	}
	
	cout << ret << endl;
	
	return 0;
}
