#include <iostream>
#include <algorithm>

using namespace std;


void SubtractBigInt(const string &x, const string &y) {
    
    int xMinus = 0; 
    if(x.front() == '-') {
        xMinus = 1;
        cout << '-';
    }

    int yMinus = y.front() == '-' ? 1 : 0;
    
    int i = x.size() - 1;   int j = y.size() - 1;

    string rs;

    int borrow = 0;
    while(i >= xMinus || j >= yMinus || borrow > 0) {
        int sub = -borrow;

        if(i >= xMinus)  sub += x[i--] - '0';
        if(j >= yMinus)  sub -= y[j--] - '0';

        if(sub < 0) {
            borrow = 1;
            sub += 10;
        }
        else borrow = 0;

        rs.push_back(sub + '0');
    }

    while(rs.back() == '0' && rs.size() > 1) rs.pop_back();

    reverse(rs.begin(), rs.end());

    cout << rs;
}

void SumBigInt(const string &x, const string &y) {
    bool isMinus = false;
    
    int xMinus = x.front() == '-' ? 1 : 0;
    int i = x.size() - 1;

    int yMinus = 0;
    if(y.front() == '-') {
        yMinus = 1;
        isMinus = true;
        cout << '-';
    }   int j = y.size() - 1;
    
    string rs;
    
    int carry = 0;
    while(i >= xMinus || j >= yMinus || carry > 0) {
        int sum = carry;
        if(i >= xMinus) sum += x[i--] - '0';
        if(j >= yMinus) sum += y[j--] - '0';

        carry = sum / 10;
        rs.push_back((sum % 10) + '0');
    }   reverse(rs.begin(), rs.end());
    
    cout << rs;
}

int CompareBigInt(const string &x, const string &y) {
    
    int xMinus = x.front() == '-' ? 1 : 0;
    int yMinus = y.front() == '-' ? 1 : 0;
    
    if(x.size() - xMinus < y.size() - yMinus) return -1;
    if(x.size() - xMinus > y.size() - yMinus) return 1;
    
    int i = xMinus;   int j = yMinus;

    while(i < x.size() && j < y.size()) {
        if(x[i] > y[j]) return 1;
        if(x[i] < y[j]) return -1;
        i++;    j++;
    }
    
    return 0;
}

void CalcBigInt(const string &x, const string &y) {
    bool isSubtract = (x[0] != y[0] && (x[0] == '-' || y[0] == '-'));
    int compare = CompareBigInt(x, y);

    if(isSubtract){    
        if(compare == 1) SubtractBigInt(x, y);
        else if(compare == 0) {
            cout << '0';
            return;
        }
        else {
            SubtractBigInt(y, x);
        }
    }
    else SumBigInt(x, y);
}

int main(void) {
    
    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    string A, B;
    cin >> A >> B;
    
    CalcBigInt(A, B);
    
    return 0;
}