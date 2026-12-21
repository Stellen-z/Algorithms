#include <iostream>
#include <string.h>

typedef long long LL;
using namespace std;

const int N = 30;

LL a,b,c;
LL f[N][N][N];


int w(LL a,LL b,LL c)
{
	if(a <= 0 || b <= 0 || c <= 0) return 1;
	if(a > 20 || b > 20 || c > 20) return w(20,20,20);
	
	if(f[a][b][c] != -1) return f[a][b][c];
	
	
	if(a < b && b < c) return f[a][b][c] = w(a,b,c-1)+w(a,b-1,c-1)-w(a,b-1,c);
	
	return f[a][b][c] = w(a-1,b,c)+w(a-1,b-1,c)+w(a-1,b,c-1)-w(a-1,b-1,c-1);
}

int main()
{
	memset(f,-1,sizeof(f));
	while(cin >> a >> b >> c)
	{
		if(a == -1 && b == -1 && c == -1) break;
		
		LL ret = w(a,b,c);
		printf("w(%lld, %lld, %lld) = %lld\n",a,b,c,ret);
	}
	
	return 0;
}


