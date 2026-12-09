#include <stdio.h>

void sangChuThuong(char *s) {
    while (*s != '\0') {
        if (*s >= 'A' && *s <= 'Z') {
            *s = *s + ('a' - 'A');
        }
        s++;
    }
}

void sangChuHoa(char *s) {
    while (*s != '\0') {
        if (*s >= 'a' && *s <= 'z') {
            *s = *s - ('a' - 'A');
        }
        s++;
    }
}

int main() {
    char s[200];
    fgets(s, sizeof(s), stdin);

    sangChuThuong(s);
    printf("Chu thuong: %s", s);

    sangChuHoa(s);
    printf("Chu HOA: %s", s);
    return 0;
}
