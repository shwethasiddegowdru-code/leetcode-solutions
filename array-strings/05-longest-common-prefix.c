#include <stdio.h>
#include <stdlib.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    int i = 0;

    while (strs[0][i] != '\0') {
        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] == '\0' || strs[j][i] != strs[0][i]) {
                char* result = (char*)malloc((i + 1) * sizeof(char));

                for (int k = 0; k < i; k++) {
                    result[k] = strs[0][k];
                }

                result[i] = '\0';
                return result;
            }
        }
        i++;
    }

    char* result = (char*)malloc((i + 1) * sizeof(char));

    for (int k = 0; k < i; k++) {
        result[k] = strs[0][k];
    }

    result[i] = '\0';
    return result;
}

int main() {
    char* strs1[] = {"flower", "flow", "flight"};
    char* strs2[] = {"dog", "racecar", "car"};

    printf("Test Case 1: %s\n", longestCommonPrefix(strs1, 3));
    printf("Test Case 2: %s\n", longestCommonPrefix(strs2, 3));

    return 0;
}