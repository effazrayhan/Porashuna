#include<bits/stdc++.h>
using namespace std;
// Define matrix size(no of vars), put eqns in correct position, check for possibility,
// apply iteration logic, match with prev values, drop answer
template <typename T>
    T magnitude(T val){
        return abs(val);
    }
int checker(vector<double> vd){
    for()
}
vector<vector<double>> input(){
    int n;
    cout << "Enter Number of Variables" << endl;
    cin >> n;
    unordered_map <int, double> point;
    vector<point> linear;
    vector<bool> isPossible(n, true);
    // cin.ignore();
    for(int i = 0 ; i < n ; i++){
        int j = 0;
        for(; j <= n ; j++){
            cout << i + 1 << " : Enter coeff of " << (char)('a' + j) << endl;
            cin >> linear[i][j];
        }

    }
    return linear;
}
void gaussJacobi(){
    vector<vector<double>> linear = input();
    // for()
}
int main(){
    gaussJacobi();
} 