#include <iostream>
#include <queue>
#include <string.h>

using namespace std;

const int N = 410;

int dx[] = {1,2,2,1,-1,-2,-2,-1};
int dy[] = {2,1,-1,-2,-2,-1,1,2};

queue<pair<int,int>> q;

int n,m,x,y;
int st[N][N];


void bfs()
{
	memset(st,-1,sizeof(st));
	
	q.push({x,y});
	st[x][y] = 0;
	
	while(!q.empty())
	{				
		auto front = q.front();
		q.pop();
		
		x = front.first;
		y = front.second;
		
		for(int k = 0;k < 8;k++)
		{
			int i = x + dx[k];
			int j = y + dy[k];
			
			// 剪枝
			if(i < 1 || i > n || j < 1 || j > m || st[i][j] != -1) continue;
			
			st[i][j] = st[x][y] + 1;
			
			q.push({i,j});
		}
		
	}
}

int main()
{
	cin >> n >> m >> x >> y;
	
	bfs();
	
	for(int i = 1;i <= n;i++)
	{
		for(int j = 1;j <= m;j++)
		{
			cout << st[i][j] << " ";
		}
		cout << endl;
	}
	
	return 0;
}
