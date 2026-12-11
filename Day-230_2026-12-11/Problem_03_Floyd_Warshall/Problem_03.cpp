#include <iostream>
#include <vector>
using namespace std;

int main() {
    const int INF = 1000000000;
    vector<vector<int>> distance = {
        {0,3,INF,7}, {8,0,2,INF}, {5,INF,0,1}, {2,INF,INF,0}
    };
    int n = static_cast<int>(distance.size());

    for (int k = 0; k < n; ++k)
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < n; ++j)
                if (distance[i][k] != INF && distance[k][j] != INF &&
                    distance[i][k] + distance[k][j] < distance[i][j])
                    distance[i][j] = distance[i][k] + distance[k][j];

    for (const auto& row : distance) {
        for (int d : row) {
            if (d == INF) cout << "INF ";
            else cout << d << ' ';
        }
        cout << '\n';
    }
}
