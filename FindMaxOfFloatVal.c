#include <stdio.h>
#include <math.h>

void inp(int *n, float arr[]);
int findMaxIndex(int n, float arr[n]);
void op(float arr[], int max);
int main(){
    int n = 0;
    float arr[100];

    inp(&n, arr);
    if (n <= 0) {
        printf("No elements to process.\n");
        return 0;
    }

    int max = findMaxIndex(n, arr);
    op(arr, max);
    return 0;
}
void inp(int *n, float arr[]){
    if (scanf("%d", n) != 1) {
        *n = 0;
        return;
    }
    if (*n > 100) {
        *n = 100;
    }
    if (*n < 0) {
        *n = 0;
    }
    for(int i = 0; i < *n; i++){
        if (scanf("%f", &arr[i]) != 1) {
            arr[i] = 0.0f;
        }
    }
}
int findMaxIndex(int n, float arr[n]){
    int max_index = 0;

    for(int i = 1; i < n; i++){
        if(arr[i] > arr[max_index]){
            max_index = i;
        }
    }

    return max_index;
}
void op(float arr[], int max_index){
    printf("Maximum value = %.2f\n", arr[max_index]);
    printf("Index of maximum value = %d\n", max_index);
}
