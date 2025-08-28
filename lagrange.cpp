#include <bits/stdc++.h>
using namespace std;

// Function to compute contribution of i-th point
double lagrangeTerm(int idx, double X, vector<double>& pointsX, vector<double>& pointsY) {
    double contribution = pointsY[idx];
    for(int j=0;j<pointsX.size();j++){
        if(j!=idx) contribution *= (X - pointsX[j]) / (pointsX[idx] - pointsX[j]);
    }
    return contribution;
}

int main() {
    int n;
    cin >> n; // number of known points
    vector<double> pointsX(n), pointsY(n);
    for(int k=0;k<n;k++) cin >> pointsX[k] >> pointsY[k];
    double X;
    cin >> X; // point to interpolate

    double finalY = 0;

    for(int idx=0; idx<n; idx++){
        double contribution = lagrangeTerm(idx, X, pointsX, pointsY);
        cout << "Point " << idx << ": base x=" << pointsX[idx] 
             << ", contribution=" << contribution << endl;
        finalY += contribution;
    }

    cout << "Interpolated Y at X=" << X << " is " << finalY << endl;
}