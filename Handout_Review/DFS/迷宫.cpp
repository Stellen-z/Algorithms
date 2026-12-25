#include <iostream>

using namespace std;

const int N = 8;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int n,m,t,sx,sy,fx,fy;
int a[N][N];
int ret;
bool st[N][N];

void dfs(int x,int y)
{
	if(x == fx && y == fy)
	{
		++ret;
		return;
	}
	
	for(int k = 0;k < 4;k++)
	{
		int rx = x + dx[k];
		int ry = y + dy[k];
		
		if(rx < 1 || rx > n || ry < 1 || ry > m) continue;
		if(a[rx][ry] == 1 || st[rx][ry]) continue;
		
		st[rx][ry] = true;
		dfs(rx,ry);
		st[rx][ry] = false;
	}
	
}


int main()
{
	cin >> n >> m >> t;
	cin >> sx >> sy >> fx >> fy;
	
	while(t--)
	{
		int x,y;cin >> x >> y;
		a[x][y] = 1;
	}
	
	// 注意起点需要被标记
	st[sx][sy] = true;
	dfs(sx,sy);
	
	cout << ret << endl;
	
	return 0;
}
