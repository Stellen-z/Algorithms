#include <iostream>

using namespace std;

const int N = 110;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int n,m;
int a[N][N];
int ret;

void dfs(int x,int y)
{
	a[x][y] = 0;
	for(int k = 0;k < 4;k++)
	{
		int rx = x + dx[k];
		int ry = y + dy[k];
		
		if(rx < 1 || rx > n || ry < 1 || ry > m) continue;
		if(a[rx][ry] == 0) continue;
		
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
			char c;cin >> c;
			a[i][j] = c - '0';
		}
	}
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= m;j++)
		{
			if(a[i][j])
			{
				dfs(i,j);
				++ret;
			}
		}
	}
	
	cout << ret << endl;
	
	
	return 0;
}
