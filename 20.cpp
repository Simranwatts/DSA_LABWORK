#include <iostream>
#include <queue>
using namespace std;

int main() {
    int n = 4;
    int graph[4][4] = {
        {0, 1, 1, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1},
        {0, 0, 0, 0}
    };

    int visited[4] = {0};
    queue<int> q;

    int start = 0;
    visited[start] = 1;
    q.push(start);

    while (!q.empty()) {
        int node = q.front();
        q.pop();
        cout << node << " ";

        for (int i = 0; i < n; i++) {
            if (graph[node][i] == 1 && !visited[i]) {
                visited[i] = 1;
                q.push(i);
            }
        }
    }

    return 0;
}
