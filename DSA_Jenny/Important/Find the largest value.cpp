#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

tuple<int, int, int> find_largest_values(const vector<int>& vec) {
    vector<int> sorted_vec = vec;
    sort(sorted_vec.rbegin(), sorted_vec.rend()); // Sort in descending order

    int largest = sorted_vec[0];
    int second_largest = sorted_vec[1];
    int third_largest = sorted_vec[2];

    return make_tuple(largest, second_largest, third_largest);
}

int main() {
    vector<int> vec = {10, 5, 20, 15, 30};
    auto result = find_largest_values(vec);
    cout << "Largest: " << get<0>(result) << endl;
    cout << "Second Largest: " << get<1>(result) << endl;
    cout << "Third Largest: " << get<2>(result) << endl;
    
    return 0;
}
