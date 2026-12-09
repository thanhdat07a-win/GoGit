#include <stdio.h>
#include <string.h>

void xoaKhoangTrangThua(char *s) {
    int len = strlen(s);
    while (len > 0 && (*(s + len - 1) == '\n' || *(s + len - 1) == '\r')) {
        *(s + len - 1) = '\0';
        len--;
    }

    char *doc = s;
    char *ghi = s;

    while (*doc == ' ' || *doc == '\t') {
        doc++;
    }

    int vuaCoKhoangTrang = 0;
    while (*doc != '\0') {
        if (*doc == ' ' || *doc == '\t') {
            if (!vuaCoKhoangTrang) {
                *ghi = ' ';
                ghi++;
                vuaCoKhoangTrang = 1;
            }
        } else {
            *ghi = *doc;
            ghi++;
            vuaCoKhoangTrang = 0;
        }
        doc++;
    }

    if (ghi > s && *(ghi - 1) == ' ') {
        ghi--;
    }
    *ghi = '\0';
}

int main() {
    char s[200];
    fgets(s, sizeof(s), stdin);

    xoaKhoangTrangThua(s);
    printf("[%s]\n", s);
    return 0;
}
