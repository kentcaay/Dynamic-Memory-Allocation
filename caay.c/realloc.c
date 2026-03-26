#include <stdio.h>
#include "function.h"
#include <stdlib.h>

int main(){
    int n, i;
    int *ptr;
    char choice;

    printf("Enter numbers of elements: ");
    scanf("%d", &n);

    ptr = (int*)malloc (n * sizeof(int));

    if (ptr == NULL){
        printf("Memory allocation failed \n");
        return i;


    }
    printf("Enter value: \n");

    for (i = 0; i < n; i++){
        scanf("%d", ptr + i );

    }

    printf("output : ");
    displayData(ptr, n);
    printf("Do u want to add more element?: (Y/N)");
    scanf("%d", &choice);

    if(choice == 'Y' || choice == 'y'){
    int extra;

    printf("How many elements?: ");
    scanf("%d", &extra);

    int *temp = realloc(ptr, (n + extra) *sizeof(int));
    if(temp == NULL){
        printf("reallocation failed: \n");
    }else{
        ptr = temp;
        printf("Enter additional value: \n");
        for(i = n; i < n + extra; i++){
            scanf("&d", ptr + i);

        }
        n = n + extra;

        printf("Updated value: ");
        displayData(ptr,n);

    }
}


    free(ptr);

    return 0;

}
