#include <stdio.h>
#include <stdlib.h>

void display(int arr[], int size){
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void selection_sort(int arr[], int size){
    int min_pos;
    for (int i = 0; i < size-1; i++){
        min_pos = i;
        for (int j = i+1; j < size; j++){
            if (arr[j] < arr[min_pos]){
                min_pos = j;
            }
        }
        if (min_pos != i){
            int temp = arr[i];
            arr[i] = arr[min_pos];
            arr[min_pos] = temp;
        }
    }
}

void main(){
    printf("Selection Sort\n");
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
    selection_sort(a, n);
    printf("After Sorting:- ");
    display(a, n);
}