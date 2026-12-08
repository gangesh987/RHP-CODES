#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    char a[100][100];
    int vis[100][100] = {0};
    int sx, sy;
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < m; j++) {
            cin >> a[i][j];
            if(a[i][j] == 'R') {
                sx = i;
                sy = j;
            }
        }
    }
    int dx[] = {-1, 1, 0, 0, -1, -1, 1, 1};
    int dy[] = {0, 0, -1, 1, -1, 1, -1, 1};
    queue<array<int, 3>> q;
    q.push({sx, sy, 0});
    vis[sx][sy] = 1;
    while(!q.empty()) {
        int x = q.front()[0];
        int y = q.front()[1];
        int steps = q.front()[2];
        q.pop();
        if(a[x][y] == 'C') {
            cout << steps;
            return 0;
        }
        for(int k = 0; k < 8; k++) {
            int nx = x + dx[k];
            int ny = y + dy[k];
            if(nx >= 0 && ny >= 0 && nx < n && ny < m &&
               a[nx][ny] != '1' && vis[nx][ny] == 0) {
                vis[nx][ny] = 1;
                q.push({nx, ny, steps + 1});
            }
        }
    }

    cout << -1;

    return 0;
}