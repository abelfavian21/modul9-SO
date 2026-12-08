#define _DEFAULT_SOURCE
#include <stdio.h>
#include <stdlib.h>
#include <dirent.h>
#include <unistd.h>

int main(void) {
    struct dirent **namelist;
    char pathname[1024];
    int n, i;

    if (getcwd(pathname, sizeof(pathname)) == NULL) {
        perror("getcwd");
        return 1;
    }

    n = scandir(pathname, &namelist, NULL, alphasort);
    if (n < 0) {
        perror("scandir");
        return 1;
    }

    for (i = 0; i < n; i++) {
        if (namelist[i]->d_name[0] != '.')
            printf("%-20s", namelist[i]->d_name);
        free(namelist[i]);
    }
    printf("\n");
    free(namelist);
    return 0;
}
