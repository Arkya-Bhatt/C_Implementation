#include <stdio.h>
#include <stdlib.h>

void display(int arr[], int size){
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int partition(int arr[], int low, int high){
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    int temp;
    do{
        while (arr[i] <= pivot){
            i++;
        }
        while (arr[j] > pivot){
            j--;
        }
        if (i < j){
            temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    } while (i < j);
    temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    return j;
}

void quick_sort(int arr[], int low, int high){
    int partition_index;
    if (low < high){
        partition_index = partition(arr, low, high);
        quick_sort(arr, low, partition_index - 1);
        quick_sort(arr, partition_index + 1, high);
    }
}

void main(){
    printf("Quick Sort\n");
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
    quick_sort(a, 0, n-1);
    printf("After Sorting:- ");
    display(a, n);
}