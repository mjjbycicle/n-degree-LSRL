#include <iostream>
#include <vector>
#include <cmath>
#include <Eigen/Dense>
#define vi vector<int>
#define vii vector<vector<int>>
#define pi pair<int, int>
#define vpi vector<pair<int, int>>

using namespace std;

int main()
{
    int degree; cin >> degree;
    int nCoords; cin >> nCoords;
    vpi coords = vpi();
    for (int i = 0; i < nCoords; i++) {
        int xi, yi; cin >> xi >> yi;
        coords.push_back(pi(xi, yi));
    }
    vii m = vii();
    for (int i = 0; i < degree + 1; i++) {
        vi row = vi();
        for (int j = 0; j < degree + 1; j++) {
            int sum = 0;
            for (pi n : coords) {
                int x_degree = (degree - i) + (degree - j);
                sum += pow(n.first, x_degree);
            }
            row.push_back(sum);
        }
        m.push_back(row);
    }
    for (vi v : m) {
        for (int s : v) {
            cout << s << ' ';
        }
        cout << endl;
    }
    vi v = vi();
    for (int i = 0; i < degree + 1; i++) {
        int sum = 0;
        for (pi n : coords) {
            sum += pow(n.first, degree - i) * n.second;
        }
        v.push_back(sum);
    }
    for (int s : v) {
        cout << s << endl;
    }
}