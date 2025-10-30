#include <stdio.h>
#include <stdlib.h>
#include <string.h>


char *  createString() {
    char *feld = malloc(11 * sizeof(char));
    memset(feld,0, 11 * sizeof(char));
    for(int i = 0; i < 10 ; i ++) {
        feld[i] = 'X';
    }

    //feld[10] = 0;

    return feld;
}


int main(void) {


    char * ptr = createString();
    printf("%s\n", ptr);

    free(ptr);
    return 0;
}
