#include <iostream>
#include <queue>
#include <string.h>

using namespace std;

const int N = 35;

int dx[] = {0,0,-1,1};
int dy[] = {-1,1,0,0};

int n,m;
char a[N][N];
int ret,dist[N][N];
int ans = 1e8;

void bfs(int x,int y)
{
	queue<pair<int,int>> q;
	
	memset(dist,-1,sizeof(dist));
	
	q.push({x,y});
	dist[x][y] = 0;
	
	while(!q.empty())
	{
		auto front = q.front();
		q.pop();
		
		x = front.first;
		y = front.second;
		
		for(int k = 0;k < 4;k++)
		{
			int i = x + dx[k];
			int j = y + dy[k];
			
			if(i < 1 || i > n || j < 1 || j > m) continue;
			if(a[i][j] == '*' || dist[i][j] != -1) continue;
			
			dist[i][j] = dist[x][y] + 1;

			if(a[i][j] == 'e') 
			{
				// 抵达出口之后直接出迷宫，不能push到队列中！！！
				++ret;				
				ans = min(ans,dist[i][j]);
				continue;
			}
			
			q.push({i,j});
		}
		
	}
}


int main()
{
	cin >> n >> m;
	
	int x,y;
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= m;j++)
		{
			cin >> a[i][j];
			if(a[i][j] == 'k') x = i,y = j;
		}
	}
	
	bfs(x,y);
	
	if(ret == 0) cout << -1 << endl;
	else cout << ret << " " << ans << endl;
	
	return 0;
}
