#include <stdio.h>
#include <stdlib.h>

int* sorted;

void Merge(int* list, int left, int mid, int right) {
    int i, j, k;
    i = left;   j = mid + 1;    k = left;

    while(i <= mid && j <= right) {
        if(list[i] <= list[j]) 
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

void MergeSort(int* list, int left, int right) {
    if(left < right) {
        int mid = (left + right) / 2;
        MergeSort(list, left, mid);
        MergeSort(list, mid + 1, right);
        Merge(list, left, mid, right);
    }
}

int main(void) {

    int n;
    scanf("%d", &n);

    int *time = (int*)malloc(sizeof(int) * n);
    sorted = (int*)malloc(sizeof(int) * n);
    
    for(int i = 0; i < n; i++)  scanf("%d", &time[i]);

    MergeSort(time, 0, n - 1);

    unsigned long long int rs = 0, tmp = 0;

    for(int i = 0; i < n; i++) {
        tmp += (unsigned long long int)time[i];
        rs += tmp;
    }

    printf("%llu", rs);

    free(time); free(sorted);

    return 0;
}