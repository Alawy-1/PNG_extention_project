#include <stdio.h>
#include <stdlib.h>


struct PNG {

    unsigned char signature[8]; //signature of the png file
    unsigned int length; // the length that determines the data field
    char type[4]; // the type of the chunk
    
};

int main() {

    void *ptr = malloc(sizeof(struct PNG));
    struct PNG* sptr = (struct PNG*)ptr;

    FILE *fh = fopen("Css course background.png", "rb");

    if ( fh == NULL){
        printf("file not found");
        free(ptr);
        return 1;
    }

    fread(ptr, sizeof(struct PNG), 1, fh);
    fclose(fh);

    printf("signature: ");
    for(int i = 0; i < sizeof(sptr->signature); i++){
        printf("%d ", sptr->signature[i]);
    }
    printf("\n");
    
    printf("length: %d, (0x%x)\n", sptr->length, sptr->length);

    printf("type: ");
    for(int i = 0;i < sizeof(sptr->type);i++){
        printf("%c ", sptr->type[i]);
    }
    printf("\n");

    free(ptr);

    return 0;
}