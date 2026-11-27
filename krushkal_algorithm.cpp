#include <iostream>
using namespace std;

int parent[10];

int find(int i)
{
    while(parent[i] != i)
        i = parent[i];
    return i;
}

void unite(int a, int b)
{
    parent[a] = b;
}

int main()
{
    int n, cost[10][10];
    int mincost = 0, edges = 0;

    cout << "Enter number of vertices: ";
    cin >> n;

    cout << "Enter cost matrix:\n";
    for(int i = 0; i < n; i++)
    {
        parent[i] = i;

        for(int j = 0; j < n; j++)
        {
            cin >> cost[i][j];

            if(cost[i][j] == 0)
                cost[i][j] = 999;
        }
    }

    cout << "\nEdges in MST:\n";

    while(edges < n - 1)
    {
        int min = 999, a = -1, b = -1;

        for(int i = 0; i < n; i++)
        {
            for(int j = 0; j < n; j++)
            {
                if(cost[i][j] < min)
                {
                    min = cost[i][j];
                    a = i;
                    b = j;
                }
            }
        }

        int u = find(a);
        int v = find(b);

        if(u != v)
        {
            unite(u, v);
            cout << a << " -> " << b << " = " << min << endl;
            mincost += min;
            edges++;
        }

        cost[a][b] = cost[b][a] = 999;
    }

    cout << "\nMinimum Cost = " << mincost;

    return 0;
}