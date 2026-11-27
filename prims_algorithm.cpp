#include <iostream>
using namespace std;

int main()
{
    int n, cost[10][10], visited[10] = {0};
    int min, mincost = 0;
    int a, b, u, v;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter cost matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> cost[i][j];

            if(cost[i][j] == 0)
                cost[i][j] = 999; // No edge
        }
    }

    visited[0] = 1;

    cout << "\nEdges in Minimum Spanning Tree:\n";

    for(int ne = 1; ne < n; ne++)
    {
        min = 999;

        for(int i = 0; i < n; i++)
        {
            if(visited[i])
            {
                for(int j = 0; j < n; j++)
                {
                    if(!visited[j] && cost[i][j] < min)
                    {
                        min = cost[i][j];
                        a = u = i;
                        b = v = j;
                    }
                }
            }
        }

        cout << a << " -> " << b << " = " << min << endl;

        mincost += min;
        visited[b] = 1;
    }

    cout << "\nMinimum Cost = " << mincost;

    return 0;
}