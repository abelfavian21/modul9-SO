#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
    FILE *fd;
    char str[1024];
    char temp[1024];
    size_t n, len, k, m;

    if (argc != 3) {
        printf("Usage: gcc mygrep.c -o mygrep\n");
        printf("Usage: ./mygrep <search_text> <filename>\n");
        exit(-1);
    }

    fd = fopen(argv[2], "r");
    if (fd == NULL) {
        printf("%s is not exist\n", argv[2]);
        exit(-1);
    }

    n = strlen(argv[1]);
    if (n >= sizeof(temp)) {
        printf("search_text too long\n");
        fclose(fd);
        exit(-1);
    }

    while (fgets(str, sizeof(str), fd) != NULL) {
        str[strcspn(str, "\n")] = '\0';
        len = strlen(str);
        if (len < n)
            continue;
        for (k = 0; k <= len - n; k++) {
            for (m = 0; m < n; m++)
                temp[m] = str[k + m];
            temp[m] = '\0';
            if (strcmp(temp, argv[1]) == 0) {
                printf("%s\n", str);
                break;
            }
        }
    }

    fclose(fd);
    return 0;
}
