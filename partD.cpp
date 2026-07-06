#include <iostream>
#include <vector>
#include <tuple>
#include <algorithm>

using namespace std;

vector<int> processGame(vector<tuple<int, int, int>> events, int H)
{
    int hp1 = H;
    int hp2 = H;

    // Sort events according to frame number
    sort(events.begin(), events.end(),
         [](auto a, auto b)
         {
             return get<1>(a) < get<1>(b);
         });

    int i = 0;

    while (i < events.size())
    {
        // Stop if any player is already knocked out
        if (hp1 <= 0 || hp2 <= 0)
            break;

        int frame = get<1>(events[i]);

        // Process all attacks in the same frame
        while (i < events.size() && get<1>(events[i]) == frame)
        {
            int player = get<0>(events[i]);
            int attack = get<2>(events[i]);

            if (player == 1)
                hp2 -= attack;
            else
                hp1 -= attack;

            i++;
        }
    }

    // HP cannot be negative
    hp1 = max(0, hp1);
    hp2 = max(0, hp2);

    return {hp1, hp2};
}

int main()
{
    vector<tuple<int, int, int>> events =
    {
        {1, 512, 20},
        {2, 512, 20}
    };

    int H = 10;

    vector<int> result = processGame(events, H);

    cout << "Player 1 HP: " << result[0] << endl;
    cout << "Player 2 HP: " << result[1] << endl;

    return 0;
}