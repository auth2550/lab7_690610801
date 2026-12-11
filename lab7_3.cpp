#include <iostream>
#include <cmath>
using namespace std;
double deg2rad(double x){
    double sum = (x*M_PI) / 180;
    return sum;
}

double rad2deg(double x){
    double sum = (x*180) / M_PI;
    return sum;
}

double findXComponent(double L1,double L2,double A1,double A2){
    double sum = (L1 * cos(A1)) + (L2 * cos(A2));
    return sum;
}

double findYComponent(double L1,double L2,double A1,double A2){
    double sum = (L1 * sin(A1)) + (L2 * sin(A2));
    return sum;
}

double pythagoras(double u,double i){
    double sum = sqrt(pow(u,2) + pow(i,2));
    return sum;
}

void showResult(double t, double y){
    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";

    cout << "Length of the resultant vector = " << t << "\n";
    cout << "Direction of the resultant vector (deg) = " << y << "\n";

    cout << "%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%%\n";
}

int main(){
    double l1,l2,a1,a2,xcomp,ycomp,result_vec_length,result_vec_direction;
    cout << "Enter length of the first vector: ";
    cin >> l1;
    cout << "Enter direction of the first vector (deg): ";
    cin >> a1;
    cout << "Enter length of the second vector: ";
    cin >> l2;
    cout << "Enter direction of the second vector (deg): ";
    cin >> a2;
    
    a1 = deg2rad(a1);
    a2 = deg2rad(a2);
    xcomp = findXComponent(l1,l2,a1,a2);
    ycomp = findYComponent(l1,l2,a1,a2);
    result_vec_length = pythagoras(xcomp,ycomp);
    result_vec_direction = rad2deg(atan2(ycomp,xcomp)); 

    showResult(result_vec_length,result_vec_direction);
}
