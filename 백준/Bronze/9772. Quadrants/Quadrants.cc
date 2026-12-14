#include <iostream>

using namespace std;

int main(void){

    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    double x, y;
    while(1){

        cin >> x >> y;

        if(x == 0 && y == 0)
            break;

        if(x == 0 || y == 0)
            cout << "AXIS\n";
        else if(x > 0){
            if(y > 0)
                cout << "Q1\n";
            else
                cout << "Q4\n";
        }
        else{
            if(y > 0)
                cout << "Q2\n";
            else
                cout << "Q3\n";
        }
    }

    cout << "AXIS\n";

    return 0;
}