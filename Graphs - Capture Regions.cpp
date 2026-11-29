void solveTerritories(vector<string> &matrix, int N) {
    if (N <= 2) return;

    queue<pair<int, int>> q;

    for (int i = 0; i < N; i++) {
        if (matrix[i][0] == 'O') {
            matrix[i][0] = '#';
            q.push({i, 0});
        }
        if (matrix[i][N - 1] == 'O') {
            matrix[i][N - 1] = '#';
            q.push({i, N - 1});
        }
        if (matrix[0][i] == 'O') {
            matrix[0][i] = '#';
            q.push({0, i});
        }
        if (matrix[N - 1][i] == 'O') {
            matrix[N - 1][i] = '#';
            q.push({N - 1, i});
        }
    }

    int dr[4] = {-1, 1, 0, 0};
    int dc[4] = {0, 0, -1, 1};

    while (!q.empty()) {
        int r = q.front().first;
        int c = q.front().second;
        q.pop();

        for (int d = 0; d < 4; d++) {
            int nr = r + dr[d];
            int nc = c + dc[d];
            if (nr >= 0 && nr < N && nc >= 0 && nc < N && matrix[nr][nc] == 'O') {
                matrix[nr][nc] = '#';
                q.push({nr, nc});
            }
        }
    }

    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++) {
            if (matrix[i][j] == 'O') {
                matrix[i][j] = 'X';
            } else if (matrix[i][j] == '#') {
                matrix[i][j] = 'O';
            }
        }
    }
}
