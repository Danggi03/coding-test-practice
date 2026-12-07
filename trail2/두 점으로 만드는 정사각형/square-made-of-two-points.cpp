#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct square{
    int x1, y1, x2, y2;
};
int main() {
    vector<square> square_info(2);

    for(auto& var : square_info) {
        cin >> var.x1 >> var.y1 >> var.x2 >> var.y2;
    }

    int x1, y1, x2, y2, result;
    x1 = min({square_info[0].x1, square_info[0].x2, square_info[1].x1, square_info[1].x2});
    x2 = max({square_info[0].x1, square_info[0].x2, square_info[1].x1, square_info[1].x2});
    y1 = min({square_info[0].y1, square_info[0].y2, square_info[1].y1, square_info[1].y2});
    y2 = max({square_info[0].y1, square_info[0].y2, square_info[1].y1, square_info[1].y2});
    
    result = max((x2 - x1), (y2 - y1));

    cout << result * result;

    return 0;
}