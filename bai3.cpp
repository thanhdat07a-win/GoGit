#include <stdio.h>
#include <string.h>

void tachHoLotVaTen(char *s, char *hoLot, char *ten) {
    int len = strlen(s);
    while (len > 0 && (*(s + len - 1) == '\n' || *(s + len - 1) == ' ')) {
        *(s + len - 1) = '\0';
        len--;
    }

    char *lastSpace = NULL;
    char *p = s;
    while (*p != '\0') {
        if (*p == ' ') {
            lastSpace = p;
        }
        p++;
    }

    if (lastSpace != NULL) {
        strcpy(ten, lastSpace + 1);
        int doDaiHoLot = lastSpace - s;
        strncpy(hoLot, s, doDaiHoLot);
        *(hoLot + doDaiHoLot) = '\0';
    } else {
        strcpy(ten, s);
        *hoLot = '\0';
    }
}

int main() {
    char s[100], hoLot[100], ten[50];
    fgets(s, sizeof(s), stdin);

    tachHoLotVaTen(s, hoLot, ten);
    printf("Ho lot: %s\n", hoLot);
    printf("Ten: %s\n", ten);
    return 0;
}
