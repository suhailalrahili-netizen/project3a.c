#include <stdio.h>
#include <stdlib.h>

struct suhail1 {
    unsigned char  signature[5]; 
    unsigned char  majorVersion; 
    unsigned char  dot;          
    unsigned char  minorVersion; 
    unsigned int   dummy;        
};

int main() {
    struct suhail1 *sptr = (struct suhail1*)malloc(sizeof(struct suhail1));
    
    FILE *fh = fopen("Photo.pdf", "rb");
    
    if (fh != NULL) { 
        fread(sptr, sizeof(struct suhail1), 1, fh);
        fclose(fh);

        printf("PDF Signature: %.5s\n", sptr->signature);
        printf("PDF Version: %c.%c\n", sptr->majorVersion, sptr->minorVersion);
        printf("Dummy Data: %X\n", sptr->dummy);
        printf("Memory Address: %p\n", (void*)sptr);
    } else {
        printf("Error: Photo.pdf not found! Please create it first.\n");
    }

    free(sptr);
    return 0;
}