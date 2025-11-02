#include <stdio.h>
#include <stdlib.h>

char rotate_char(char c, int shift) {
    if (c >= 'A' && c <= 'Z') {
        int base = 'A';
        int rotated = (c - base + shift) % 26;
        if (rotated < 0) rotated += 26;
        return (char)(rotated + base);
    } else if (c >= 'a' && c <= 'z') {
        int base = 'a';
        int rotated = (c - base + shift) % 26;
        if (rotated < 0) rotated += 26;
        return (char)(rotated + base);
    } else {
        return c;
    }
}

void rotate_string(const char* text, int shift, char* out) {
    while (*text) {
        *out = rotate_char(*text, shift);
        text++;
        out++;
    }
    *out = '\0';
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <string_to_rotate> <shift_number>\n", argv[0]);
        return 1;
    }

    const char* input_string = argv[1];
    int shift_number = (int)strtol(argv[2], NULL, 10);

    size_t len = 0;
    while (input_string[len] != '\0') len++;
    char* output = (char*)malloc(len + 1);
    if (!output) return 1;

    rotate_string(input_string, shift_number, output);

    // Output only the rotated string
    printf("%s\n", output);

    free(output);
    return 0;
}
