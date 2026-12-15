#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main(void) {
    char input[128];

    scanf("%127s", input);

    for (int i = 0; input[i]; i++) {
        input[i] = (char)tolower((unsigned char)input[i]);
    }
    
    if (strcmp(input, "shit") == 0 || strcmp(input, "1") == 0) {
        return 0;
    }

    return 1;
}
