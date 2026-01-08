#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <time.h>

bool isSorted(int* arr, int size);
void printArr(int* arr, int size);
void swap(int* a, int* b);
int* createSorted(int size);
int* createBackSorted(int size);
int* createRandom(int size);
void shuffle(int arr[], size_t n);
void bubbleSort(int* arr, int size);
void selectionSort(int* arr, int size);
void insertionSort(int* arr, int size);
void quickSort(int* arr, int left, int right);

int main(void) {
    srand((unsigned)time(NULL));
    printf("Hello cruel World! \nTesting some algorithms:\n");
    printf("Printing sorted array:\n");
    int* sorted = createSorted(10);
    printArr(sorted, 10);
    printf("Printing back sorted array:\n");
    int* backSorted = createBackSorted(10);
    printArr(backSorted, 10);
    printf("Printing random array:\n");
    int* random = createRandom(10);
    printArr(random, 10);
    printf("Printing bubble sorted random array:\n");
    bubbleSort(random, 10);
    printArr(random, 10);
    int* random2 = createRandom(20);
    printf("Printing random array:\n");
    printArr(random2, 20);
    printf("Printing sorted random using selection sort array:\n");
    selectionSort(random2, 20);
    printArr(random2, 20);


    free(sorted);
    free(backSorted);
    free(random);
    return 0;
}

bool isSorted(int* arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            return false;
        }
    }
}

void printArr(int* arr, int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int* createSorted(int size){
   int* toReturn = malloc(sizeof(int)*size);
    for (int i = 0; i < size; i++) {
        toReturn[i] = i;
    }
   return toReturn;
}

int* createBackSorted(int size) {
    int* toReturn = malloc(sizeof(int)*size);
    for (int i = 0; i < size; i++) {
        toReturn[i] = size - i - 1;
    }
    return toReturn;
}

int* createRandom(int size) {
    int* toReturn = malloc(sizeof(int)*size);
    for (int i = 0; i < size; i++) {
        toReturn[i] = i;
    }
    shuffle(toReturn, size);
    return toReturn;
}

void shuffle(int arr[], size_t n) {
    //fisher-yates shuffle
    for (size_t i = n - 1; i > 0; i--) {
        size_t j = rand() % (i + 1);
        int temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
    }
}

void bubbleSort(int* arr, int size){
    // Base case: if array has 1 or 0 elements, it's already sorted
    if (size <= 1) {
        return;
    }
    bool swapped = false;
    // One pass of bubble sort - bubble the largest element to the end
    for (int i = 0; i < size - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            swap(&arr[i], &arr[i + 1]);
            swapped = true;
        }
    }
    if (!swapped) {
        return;
    }
    bubbleSort(arr, size - 1);
}

void selectionSort(int* arr, int size) {
    for (int i = 0; i < size - 1; i++) {
        int minIndex = i;
        for (int j = i + 1; j < size; j++) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(&arr[i], &arr[minIndex]);
    }
}

void insertionSort(int* arr, int size) {
    for (int i = 1; i < size; i++) {
        int j = i - 1;
        int key = arr[i];
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}