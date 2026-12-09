#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int32_t example1(const char *aocPath);

int main(void) {

    const char *aocPath = getenv("AOC_PATH");
    if(aocPath == NULL) {
        printf("Cannot find path to AOC_INPUT\n");
        return EXIT_FAILURE;
    }
    int aocPathLength = strlen(aocPath);
    const int MAXLENGTH = 256;
    if(aocPathLength > MAXLENGTH) {
        printf("The AOC_INPUT can only be a max length of %d... Your Path is %d!!!\n", MAXLENGTH, aocPathLength);
        return EXIT_FAILURE;
    }
    printf("The AOC_INPUT is defined to me\n  -> %s\n", aocPath);
    int32_t example1Rtn = example1(aocPath);
    printf("Example 1 is %d\n", example1Rtn);

return EXIT_SUCCESS;
}


int32_t example1(const char * aocPath){
    const char * fileName = "2026/01/example1.in";
    char fullPathBuf[512];
    // in C we need to copy the two pointers into a buffer to construct the full path
    int written = snprintf(fullPathBuf, sizeof(fullPathBuf), "%s/%s", aocPath, fileName);
    printf("Read %d bytes: %s\n", written, fullPathBuf);
    FILE *fileptr = fopen(fullPathBuf , "r");

    if (fileptr == NULL){
        printf("Cannot find File %s\n", fullPathBuf);
        return 0;
    }
    printf("Found file %s\n", fullPathBuf);

    //TODO: how do we read the file?


    fclose(fileptr);
    return 0;
}

int32_t final_input(const char * aocPath) {
    const char * fileName = "2026/01/input.in";
    char fullPathBuf[512];
    // in C we need to copy the two pointers into a buffer to construct the full path
    int written = snprintf(fullPathBuf, sizeof(fullPathBuf), "%s/%s", aocPath, fileName);
    printf("Read %d bytes: %s\n", written, fullPathBuf);


    return 0;
}