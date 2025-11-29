#include <stdio.h>

enum Role {
    ADMIN = 1,
    USER,
    GUEST
};

int main() {
    const char *names[] = {"ADMIN", "USER", "GUEST"};

    printf("Role\tValue\n");
    printf("-----------------\n");

    // Loop from ADMIN (1) to GUEST (3)
    for (int i = ADMIN; i <= GUEST; i++) {
        printf("%s\t%d\n", names[i - 1], i);
    }

    return 0;
}
