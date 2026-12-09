#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) return "";

    char* prefix = strs[0];
    int prefixLen = strlen(prefix);

    for (int i = 1; i < strsSize; i++) {
        while (strncmp(strs[i], prefix, prefixLen) != 0) {
            prefixLen--;
            if (prefixLen == 0) return "";
        }
    }

    char* result = (char*)malloc(prefixLen + 1);
    strncpy(result, prefix, prefixLen);
    result[prefixLen] = '\0';
    return result;
}
