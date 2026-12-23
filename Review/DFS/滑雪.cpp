#include <iostream>

using namespace std;

const int N = 110;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int n,m,ret;
int a[N][N],f[N][N];

int dfs(int x,int y)
{
	if(f[x][y]) return f[x][y];
	
	int len = 1;
	for(int k = 0;k < 4;k++)
	{
		int rx = x + dx[k];
		int ry = y + dy[k];
		
		if(rx < 1 || rx > n || ry < 1 || ry > m) continue;
		if(a[rx][ry] >= a[x][y]) continue;
		
		len = max(dfs(rx,ry)+1,len);
	}
	return f[x][y] = len;
}


int main()
{
	cin >> n >> m;
	for(int i = 1;i <= n;i++)
		for(int j = 1;j <= m;j++)
			cin >> a[i][j];

	for(int i = 1;i <= n;i++)
		for(int j = 1;j <= m;j++)
			ret = max(ret,dfs(i,j)); 
	
	cout << ret << endl;
	
	
	return 0;
}
