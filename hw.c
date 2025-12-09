#include <stdio.h>


void addByOne(int *numberPtr) {
    
    *numberPtr = *numberPtr + 1;
}

int main() {
    
    int myNumber = 10;        
    int *myPtr = &myNumber;   

    printf("Problem 1:\n");
    printf("Address of myNumber: %p\n", (void*)&myNumber);
    printf("Value of myNumber: %d\n", myNumber);
    printf("Address stored in myPtr: %p\n", (void*)myPtr);
    printf("Value pointed to by myPtr: %d\n\n", *myPtr);

  // 2
    int value = 5;

    printf("Problem 2:\n");
    printf("Before addByOne, value = %d\n", value);
    addByOne(&value);   
    printf("After addByOne, value = %d\n\n", value);

    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr = NULL;
    int i;

    printf("Problem 3:\n");
    for (i = 0; i < 5; i++) {
        ptr = &arr[i];      
        printf("%d", *ptr); 
    }
    printf("\n\n");

  
    printf("Problem 4:\n");
    i = 0;
    while (i < 5) {
        ptr = &arr[i];
        printf("%d", *ptr);
        i = i + 1;          
    }
    printf("\n\n");

    
    float fArr[5] = {1.1f, 2.2f, 3.3f, 4.4f, 5.5f};
    float *fPtr = NULL;

    printf("Problem 5:\n");
    for (i = 0; i < 5; i++) {
        fPtr = &fArr[i];
        printf("%.1f ", *fPtr);
    }
    printf("\n");

    return 0;
}