/*
    기존의 최대 힙 정렬을 최소 힙 정렬로 바꿔야함
*/

#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>
#include <stdlib.h>

#define MAX_ELEMENT 100001

typedef int element;

typedef struct {
    element heap[MAX_ELEMENT];
    int heap_size;
} HeapType;

// 생성 함수
HeapType* create(){
    return (HeapType*)malloc(sizeof(HeapType));
}

// 초기화 함수
void init(HeapType* h){
    h->heap_size = 0;
}

// 현재 요소의 개수가 heap_size인 히프 h에 item 삽입
void insert_max_heap(HeapType* h, element item){
    int i = ++(h->heap_size);

    while((i != 1) && (item < h->heap[i / 2])){
        h->heap[i] = h->heap[i / 2];
        i /= 2;
    }
    h->heap[i] = item;
}

// 최상위 루트의 값을 제거, 힙을 재정렬 후 원래 최상위 루트의 값을 반환
element delete_max_heap(HeapType* h) {

	element item, tmp;
	item = h->heap[1];
	// 힙 재구성
	int parent = 1;
	int child = 2;
	tmp = h->heap[h->heap_size--];
	
	while (child <= h->heap_size) {
		
		// 두 개의 힙 중 누가 더 작은지 판단
		if ((child < h->heap_size) && h->heap[child] > h->heap[child + 1])
			child++;

		// 두 개 중 가장 큰 힙과 tmp(비교한 힙보다 위에 존재함) 비교
		// tmp가 더 작다면, 현 위치가 tmp가 차지해야하므로 break;
		if (tmp <= h->heap[child])	break;

		// tmp가 여전히 밑으로 진행해야함
		// parent의 위치에 child 위치 값을 옮김
		h->heap[parent] = h->heap[child];
		// 이때 원래 child 위치의 값은 변경되지 않으나
		// 다음 반복문에서 child의 위치에 parent(=tmp)가 위치하므로 상관없다

		// 다음 반복문에서 비교를 위해 인덱스 수정
		parent = child;		// 부모의 인덱스 = 자식
		child *= 2;			// 자식의 인덱스 *= 2
	}

	// 현 위치 parent에 tmp 삽입
	h->heap[parent] = tmp;

	return item;		// 원 상태의 최상위 트리 위치 값을 반환
}

int main(void){

    int n;
    scanf("%d", &n);

    element e;
    HeapType* h;
    h = create();   init(h);

    while(n-- > 0){
        int tmp;
        scanf("%d", &tmp);

        // 만약 배열이 비어 있는 경우인데 가장 작은 값을 출력하라고 한 경우에는 0을 출력
        if(!h->heap_size && !tmp){
            printf("0\n");
        }
        else if(!tmp){  // 가장 작은 값 출력
            printf("%d\n", delete_max_heap(h));
        }
        else{           // 최소 힙 구조에 삽입
            insert_max_heap(h, tmp);
        }
    }

    free(h);

    return 0;
}