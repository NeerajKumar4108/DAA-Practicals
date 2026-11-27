#include <iostream>
using namespace std;

int cost[10][10], visited[10], n;
int minCost = 0;

void tsp(int city)
{
    visited[city] = 1;
    cout << city << " -> ";

    int nextCity = -1;
    int min = 999;

    for(int i = 0; i < n; i++)
    {
        if(cost[city][i] != 0 && !visited[i])
        {
            if(cost[city][i] < min)
            {
                min = cost[city][i];
                nextCity = i;
            }
        }
    }

    if(nextCity == -1)
    {
        cout << "0";
        minCost += cost[city][0];
        return;
    }

    minCost += min;
    tsp(nextCity);
}

int main()
{
    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter cost matrix:\n";
    for(int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    cout << "\nPath: ";
    tsp(0);

    cout << "\nMinimum Cost = " << minCost;

    return 0;
}