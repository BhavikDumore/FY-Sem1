#include <stdio.h>

int main() {
    FILE *destFile;
    char ch;
    char *files[] = {"a.txt", "b.txt", "c.txt", "d.txt"};
    int numFiles = 4;
    FILE *srcFile;

    destFile = fopen("merged_file.txt", "w");
    if (destFile == NULL) {
        printf("Failed to create destination file.\n");
        return 1;
    }

    for (int i = 0; i < numFiles; i++) {
        srcFile = fopen(files[i], "r");
        if (srcFile == NULL) {
            printf("Warning: Could not open %s. Skipping.\n", files[i]);
            continue; // Skip this file and move to the next one
        }

        while ((ch = fgetc(srcFile)) != EOF) {
            fputc(ch, destFile);
        }

        fclose(srcFile);
    }

    fclose(destFile);
    printf("Files have been successfully merged into merged_file.txt\n");

    return 0;
}
