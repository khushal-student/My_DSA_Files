#include<bits/stdc++.h>
using namespace std;

vector<int> mapRes(string map) {
    int x = 0, y = 0;
    for (int i = 0; i < map.length(); i = i + 2) {
        if (map[i] == 'N') {
            y += (map[i+1] - '0');
        } else if (map[i] == 'E') {
            x += (map[i+1] - '0');
        } else if (map[i] == 'W') {
            x -= (map[i+1] - '0');
        } else if (map[i] == 'S') {
            y -= (map[i+1] - '0');
        }
    }
    return {x, y};
}

int main(){
    string map = "N2W1S2E4N3";
    vector<int> ans = mapRes(map);
    cout << "x " << ans[0] << endl;
    cout << "y " << ans[1] << endl;
    return 0;
}