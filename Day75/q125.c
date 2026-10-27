/*
 * Q125: Open an existing file in append mode and allow the user to enter a new line of text. Append the text at the end without overwriting existing content.
 *
 * Sample Test Cases:
 * Input 1:
 * Existing File: data.txt (Content before execution: Hello world)
 * User Input: This is appended text.
 * Output 1:
 * File updated successfully with appended text.
 */

#include <stdio.h>
#include <string.h>

int main(void) {
    char text[512];
    if (!fgets(text, sizeof(text), stdin)) return 1;
    text[strcspn(text, "\r\n")] = '\0';

    FILE *fp = fopen("data.txt", "a");
    if (!fp) {
        printf("Error: Could not open data.txt\n");
        return 1;
    }
    fprintf(fp, "\n%s", text);
    fclose(fp);
    printf("File updated successfully with appended text.\n");
    return 0;
}
