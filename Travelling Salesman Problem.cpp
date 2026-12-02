
#include <iostream>
using namespace std;

int main()
{
    int n;
    int cost[10][10];

    cout << "Enter number of cities: ";
    cin >> n;

    cout << "Enter cost matrix:\n";

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cin >> cost[i][j];
        }
    }

    int city[10];

    for (int i = 0; i < n; i++)
    {
        city[i] = i;
    }

    int minCost = 9999;

    // Generate all possible routes
    do
    {
        int totalCost = 0;

        // Calculate route cost
        for (int i = 0; i < n - 1; i++)
        {
            totalCost += cost[city[i]][city[i + 1]];
        }

        // Return to starting city
        totalCost += cost[city[n - 1]][city[0]];

        if (totalCost < minCost)
        {
            minCost = totalCost;
        }

    } while (next_permutation(city + 1, city + n));

    cout << "\nMinimum Travel Cost = " << minCost;

    return 0;
}
