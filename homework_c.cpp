#include <iostream>
using namespace std;

int main(){
    int ylama = 1, ybaru = 1, temp;
    cout<<"n1: "<<ylama<<endl;
    cout<<"n2: "<<ybaru<<endl;
    for (int x = 3;x < 10;x++){
        temp = ybaru;
        ybaru = ybaru + ylama;
        ylama = temp;
        cout<<"n"<<x<<": "<<ybaru<<endl;
    }
}