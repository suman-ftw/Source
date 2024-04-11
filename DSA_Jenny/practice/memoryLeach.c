#include <stdio.h>
#include <stdint.h>
#include <stdlib.h>

struct mem {
    signed long long data;
};

int main() {
    struct mem *newMem;
    uint64_t size = 9999999999ULL; // using uint64_t to avoid overflow
    for (uint64_t i = 0; i < size; i++) {
        newMem = (struct mem *)malloc(sizeof(struct mem));
        if (newMem == NULL) {
            printf("Memory allocation failed\n");
            return 1; // Return an error code if allocation fails
        }
        newMem->data = i;
        // Do something with newMem if needed
        // free(newMem);
        
    }
    

    return 0;
}
