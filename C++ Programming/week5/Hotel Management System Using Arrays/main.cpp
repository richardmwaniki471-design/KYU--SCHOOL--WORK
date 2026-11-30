
#include <iostream>
#include <cstdlib>
#include <ctime>

using namespace std;

int main()
{
    // ==============================
    // 1D ARRAY - WEEKLY REVENUE
    // ==============================
    double revenue[7];
    double totalRevenue = 0;

    cout << "===== WEEKLY REVENUE TRACKER =====" << endl;

    for (int i = 0; i < 7; i++)
    {
        cout << "Enter revenue for Day " << i + 1 << ": ";
        cin >> revenue[i];

        totalRevenue += revenue[i];
    }

    double averageRevenue = totalRevenue / 7;

    cout << "\nTotal Weekly Revenue: " << totalRevenue << endl;
    cout << "Average Daily Revenue: " << averageRevenue << endl;

    // ==============================
    // 2D ARRAY - ROOM OCCUPANCY
    // ==============================
    int occupancy[5][10];

    srand(time(0));

    cout << "\n===== ROOM OCCUPANCY (ONE BRANCH) =====" << endl;

    for (int floor = 0; floor < 5; floor++)
    {
        for (int room = 0; room < 10; room++)
        {
            occupancy[floor][room] = rand() % 2; // 0 or 1
        }
    }

    for (int floor = 0; floor < 5; floor++)
    {
        int occupied = 0;
        int vacant = 0;

        for (int room = 0; room < 10; room++)
        {
            if (occupancy[floor][room] == 1)
                occupied++;
            else
                vacant++;
        }

        cout << "Floor " << floor + 1
             << " -> Occupied: " << occupied
             << ", Vacant: " << vacant << endl;
    }

    // ==============================
    // 3D ARRAY - MULTIPLE BRANCHES
    // ==============================
    int hotel[3][5][10];
    int totalOccupied = 0;

    cout << "\n===== MULTIPLE BRANCHES OCCUPANCY =====" << endl;

    for (int branch = 0; branch < 3; branch++)
    {
        for (int floor = 0; floor < 5; floor++)
        {
            for (int room = 0; room < 10; room++)
            {
                hotel[branch][floor][room] = rand() % 2;

                if (hotel[branch][floor][room] == 1)
                {
                    totalOccupied++;
                }
            }
        }
    }

    cout << "Total Occupied Rooms Across All Branches: "
         << totalOccupied << endl;

    return 0;
}
