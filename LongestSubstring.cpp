char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) return "";

    // Take first string as prefix
    char* prefix = strs[0];
    int prefixLen = strlen(prefix);

    for (int i = 1; i < strsSize; i++) {
        // While strs[i] does not start with prefix, shorten prefix
        while (strncmp(strs[i], prefix, prefixLen) != 0) {
            prefixLen--;
            if (prefixLen == 0) return "";
        }
    }

    // Copy prefix of length prefixLen into new string
    char* result = (char*)malloc(prefixLen + 1);
    strncpy(result, prefix, prefixLen);
    result[prefixLen] = '\0';
    return result;
}
