#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;

    printf("Enter numbers of elements: ");
    scanf("%d", &n);

    ptr = (int*)calloc (n, sizeof(int));

    if (ptr == NULL){
        printf("Memory allocation failed \n");
        return i;

    }

    printf("Initial values (after calloc): ");
    displayData(ptr,n);
    
    printf("Enter value: \n");

    for (i = 0; i < n; i++){
        scanf("%d", ptr + 1 );

    }

    printf("output : ");
    displayData(ptr, n);

    free(ptr);

    return 0;

}
