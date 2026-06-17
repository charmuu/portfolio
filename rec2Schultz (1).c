//write insertion sort, merge sort, quick sort, selection sort
//input randomizer inputs
//use timing function for how long it sorts
#include<stdio.h>
#include<string.h>
#include <stdlib.h>

int* insertionSort(int A[]) {
	int j;
	int i;
	int key;
	
	for (j = 1; j < 5; j++) {
		key = A[j]; // insert A[j] into sorted sequence A[1...j-1]
		i = j - 1;
		while (i > -1 && A[i] > key) {
			A[i+1] = A[i];
			i -= 1;
		}
	A[i+1] = key;
	}
	
	return A;
}

int main(void) {
	int arr[5] = {6,5,4,3,1};
	insertionSort(arr);	
	for (int k = 0; k < 5; k++) {
                printf("%d",arr[k]);
        }
	printf("\n");
}

//merge sort

int* mergeSort(int[] A, int p, int r) {
	if (p < r) {
		int q = (p+r)/2;
		mergeSort(A,p,q);
		mergeSort(A,q+1,r);
		merge(A,p,q,r);
	}
	return A;
}

int* merge(int[] A, int p, int q, int r) {
	int n1 = q - p + 1;
	int n2 = r - q;
	//declare n initialize L[] and R[] arrays
	int* L[n1+1], R[n2+1];
	for (i = 0; i < n1; i++) {
		L[i] = A[p + i - 1];
	} 
	for (j = 0; j < n2; j++) {
		R[j] = A[q + j];
	}
	// L and R = infinity ???
	i = 0;
	j = 0;
	for (int k = p; k < r; k++) {
		if (L[i] <= R[j]) {
			A[k] = L[i];
			i++;
		}
		else {A[k] = R[j];j++;}
	}
	return A;
}
//partition for qsort
partition(int[] A, int p, int r) {
	int temp = 0;
	int x = A[r];
	int i = p - 1;
	for (j = p; j < r-1; j++) {
		if (A[j] <= x) {
			i++;
			temp = A[i];
			A[i] = A[j];
			A[j] = temp;
		}
	temp = A[i+1];
	A[i+1] = A[r];
	A[r] = temp;
	}
	return i + 1;
}
//quicksort
int* quickSort(int[] A, int p, int r) {
	if (p < r) {
		int q = partition(A, p, r);
		quickSort(A, p, q - 1);
		quickSort(A,q+1,r);
	}
}

//selection sort
int* selectionSort(int[] A), int size {
	int min;
	int temp;
	for (int i = 0; i < size; i++) {
		min = i;
		for (int j < i + 1; j < size-1; j++) {
			if (A[i] < A[min]) {
				min = j;
		
			}
		temp = A[min];
		A[min] = A[i];
		A[i] = temp;
		}
	}
}
