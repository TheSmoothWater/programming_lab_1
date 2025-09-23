#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "lab1.h"
/*
 * readString - reads a line from a file given by
 * fileName and returns it as a c-string.  The line
 * return is removed from the string.
 * 
 * fileName is c-string representing the file to read.
 * 
 */
char* readString(char* fileName){
    //TODO: Replace this line with your code
    FILE* file = fopen(fileName, "r");

    if(!file){
        fprintf(stderr, "%s does not exist or pemission denied!", fileName);
    }

    // This is why I hate files
    const size_t bufferSize = 256;
    char* line = (char*)malloc(bufferSize);

    if(!line){
        fprintf(stderr, "Unable to allocate memory");
        fclose(file);
        return NULL;
    }
    else if(!fgets(line, bufferSize, file)){
        free(line);
        fclose(file);
        return NULL;
    }

    // \n will be the death of me
    line[strcspn(line, "\n")] = '\0'; // "\0" is NOT the same as '\0'
    fclose(file);
    return line;

}

/*
 * mysteryExplode - takes a string of characters and explodes it
 * as follows:
 * 
 * A non-empty string such as "Code" is turned into "CCoCodCode".
 *
 *   Return a new string similar to the string given above.
 *
 *  Example:
 *   mysteryExplosion("Code") --> "CCoCodCode"
 *   mysteryExplosion("abc") --> "aababc"
 *   mysteryExplosion(":)") --> "::)"
 * 
 */
char* mysteryExplode(const char* str){
    // The size of the new string is the sum of natural numbers
    // to the length of the string. So for the string "code"
    // (n(n+1)/2) -> (10)
    //strlen does not include null terminated character
    const int oldStrLength = strlen(str);
    // Plus 1 for null terminated character
    const int newStrLength = ((oldStrLength * (oldStrLength + 1)) / 2) + 1;

    char* newStrPtr = (char*)malloc(newStrLength * sizeof(char));

    if(newStrPtr == NULL || oldStrLength == 0){
        return NULL;
    }

    memset(newStrPtr, 0, newStrLength);
    
    int pointer2 = 0;
    // This should work for a string of length 1 too.
    for(int pointer1 = 1; pointer1 <= oldStrLength; pointer1++){
        strncat(newStrPtr, str, pointer1 - pointer2);
    }
    
    // printf("%s\n", newStrPtr);
    // free(newStrPtr); // Until i know where I'm calling it from.
    return newStrPtr;

}