#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int minMeetingRooms(vector<pair<int, int>> &meetings) {
    if (meetings.size() == 0) {
        return 0;
    }

    vector<int> start;
    vector<int> end;

    for (int i = 0; i < meetings.size(); i++) {
        start.push_back(meetings[i].first);
        end.push_back(meetings[i].second);
    }

    sort(start.begin(), start.end());
    sort(end.begin(), end.end());

    int roomsNeeded = 0;
    int maxRooms = 0;
    int s = 0, e = 0;

    while (s < start.size()) {
        if (start[s] < end[e]) {
            roomsNeeded++;
            maxRooms = max(maxRooms, roomsNeeded);
            s++;
        } else {
            roomsNeeded--;
            e++;
        }
    }

    return maxRooms;
}

int main() {
    vector<pair<int, int>> meetings;
    meetings.push_back({0, 30});
    meetings.push_back({5, 10});
    meetings.push_back({15, 20});

    cout << minMeetingRooms(meetings);
    return 0;
}
