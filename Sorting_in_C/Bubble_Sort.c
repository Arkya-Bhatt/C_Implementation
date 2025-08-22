#include <stdio.h>
#include <stdlib.h>

void display(int arr[], int size){
    for (int i = 0; i < size; i++){
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void bubble_sort(int arr[], int size){
    for (int i = 0; i < (size-1); i++){
        for (int j = 0; j < (size-i-1); j++){
            if (arr[j] > arr[j+1]){
                int temp = arr[j];
                arr[j] = arr[j+1];
                arr[j+1] = temp;
            }
        }
    }
}

void main(){
    printf("Bubble Sort\n");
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
    bubble_sort(a, n);
    printf("After Sorting:- ");
    display(a, n);
}