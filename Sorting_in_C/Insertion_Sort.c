#include <stdio.h>
#include <stdlib.h>

void display(int arr[], int size){
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void insertion_sort(int arr[], int size){
    int i, j, key;
    for (i = 1; i < size; i++){
        key = arr[i];
        j = i-1;
        while (j >= 0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}

void main(){
    printf("Insertion Sort\n");
    int n;
    printf("Enter size of the array:- ");
    scanf("%d", &n);
    int *a = (int *) malloc(n * sizeof(int));
    printf("Enter elements in the array:- \n");
    for (int i = 0; i < n; i++){
        scanf("%d", &a[i]);
    }
    printf("Before Sorting:- ");
    display(a, n);
    insertion_sort(a, n);
    printf("After Sorting:- ");
    display(a, n);
}