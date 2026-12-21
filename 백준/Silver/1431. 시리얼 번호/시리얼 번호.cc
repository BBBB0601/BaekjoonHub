#include <iostream>
#include <vector>

using namespace std;

vector<string> sorted;

bool compareTo(string &a, string &b) {
    // 길이 비교
    if(a.size() < b.size())         return true;
    else if(a.size() > b.size())    return false;

    int sumA = 0, sumB = 0;
    for(const char &x : a)  if(x >= 48 && x <= 57)  sumA += x - 48;
    for(const char &x : b)  if(x >= 48 && x <= 57)  sumB += x - 48;

    // 자리수 합 비교
    if(sumA < sumB)         return true;
    else if(sumA > sumB)    return false;

    // 사전순 비교
    for(size_t i = 0; i < a.size(); i++) {
        if(a[i] < b[i])         return true;
        else if(a[i] > b[i])    return false;
    }

    return false;
}

void merge(vector<string> &list, int left, int mid, int right) {
    int i, j, k;
    i = left;   j = mid + 1;    k = left;

    while(i <= mid && j <= right) {
        if(compareTo(list[i], list[j]))
            sorted[k++] = list[i++];
        else
            sorted[k++] = list[j++];
    }
    if(i > mid)
        for(int l = j; l <= right; l++)
            sorted[k++] = list[l];
    else
        for(int l = i; l <= mid; l++)
            sorted[k++] = list[l];
    
    for(int l = left; l <= right; l++)
        list[l] = sorted[l];
}

void mergeSort(vector<string> &list, int left, int right) {
    int mid;
    if(left < right) {
        mid = (left + right) / 2;
        mergeSort(list, left, mid);
        mergeSort(list, mid + 1, right);
        merge(list, left, mid, right);
    }
}

int main(void) {

    cin.tie(NULL);
    ios_base::sync_with_stdio(false);

    int n;
    cin >> n;

    vector<string> serial(n);
    sorted.resize(n);

    for(int i = 0; i < n; i++)  cin >> serial[i];

    mergeSort(serial, 0, n - 1);

    for(const string &x : serial)   cout << x << "\n";

    return 0;
}