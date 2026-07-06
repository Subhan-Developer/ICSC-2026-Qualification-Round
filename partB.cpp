#include <iostream>
#include <vector>
#include <string>
#include <cmath>

using namespace std;

// Function to generate the required shape
vector<vector<int>> generate_shape(int n, string shape)
{
    // Create an n x n grid filled with 0
    vector<vector<int>> grid(n, vector<int>(n, 0));

    if (shape == "checkerboard")
    {
        // Generate checkerboard pattern
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                if ((i + j) % 2 == 1)
                {
                    grid[i][j] = 1;
                }
            }
        }
    }
    else if (shape == "diamond")
    {
        int center = n / 2;

        // Generate diamond pattern
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int distance = abs(i - center) + abs(j - center);

                if (distance <= center)
                {
                    grid[i][j] = 1;
                }
            }
        }
    }
    else
    {
        cout << "Invalid shape!" << endl;
    }

    return grid;
}

// Function to print the grid
void print_grid(const vector<vector<int>>& grid)
{
    for (const auto& row : grid)
    {
        for (size_t j = 0; j < row.size(); j++)
        {
            cout << row[j] << " ";
        }
        cout << endl;
    }
}

int main()
{
    int n;
    string shape;

    // Take input from user
    cout << "Enter grid size (n): ";
    cin >> n;

    cout << "Enter shape (checkerboard or diamond): ";
    cin >> shape;

    // Generate the pattern
    vector<vector<int>> grid = generate_shape(n, shape);

    // Print the pattern
    cout << "\nGenerated Pattern:\n";
    print_grid(grid);

    return 0;
}