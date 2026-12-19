#include <iostream>
#include <string.h>

using namespace std;

const int N = 510;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int n,m;
char a[N][N];
bool st[N][N];

bool dfs(int x,int y)
{
	if(a[x][y] == 'E') return true;
	
	for(int k = 0;k < 4;k++)
	{
		int rx = x + dx[k];
		int ry = y + dy[k];
		
		if(rx < 1 || rx > n || ry < 1 || ry > m) continue;
		if(a[rx][ry] == '#' || st[rx][ry]) continue;
		
		st[rx][ry] = true;
		if(dfs(rx,ry)) return true;
		st[rx][ry] = false;
	}
	
	return false;
}

int main()
{
	while(cin >> n >> m)
	{
		memset(a,0,sizeof(a));
		memset(st,0,sizeof(st));
		
		int x,y;
		for(int i = 1;i <= n;i++)
		{
			for(int j = 1;j <= m;j++)
			{
				cin >> a[i][j];
				if(a[i][j] == 'S')
				{
					x = i;
					y = j;
				}
			}
		}
		
		st[x][y] = true;
		if(dfs(x,y)) cout << "Yes" << endl;
		else cout << "No" << endl;
		
	}
	return 0;
}
