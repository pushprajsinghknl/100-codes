/*
 * Q123: Read a text file and count the total number of characters, words, and lines. A word is defined as a sequence of non-space characters separated by spaces or newlines.
 *
 * Sample Test Cases:
 * Input 1:
 * File: sample.txt (Content: Hello world\nThis is C programming)
 * Output 1:
 * Characters: 31
 * Words: 5
 * Lines: 2
 */

#include <stdio.h>

int main(void) {
    FILE *fp = fopen("sample.txt", "r");
    if (!fp) {
        printf("Error: Could not open sample.txt\n");
        return 1;
    }
    int chars = 0, words = 0, lines = 0;
    int inWord = 0;
    int ch, last = 0;
    while ((ch = fgetc(fp)) != EOF) {
        chars++;
        if (ch == '\n') lines++;
        if (ch == ' ' || ch == '\n' || ch == '\t' || ch == '\r') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
        last = ch;
    }
    if (chars > 0 && last != '\n') {
        lines++;
    }
    fclose(fp);
    printf("Characters: %d\nWords: %d\nLines: %d\n", chars, words, lines);
    return 0;
}
