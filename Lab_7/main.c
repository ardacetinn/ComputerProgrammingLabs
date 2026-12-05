#include <stdio.h>
#include <stdlib.h>

// 2025513010 Arda Cetin Lab_6

int cWord(const char *ps){

    int wc=0;
    while (*ps != '\0'){
        if(*ps == ' '){
            wc++;
        }
        ps++;
    }

    return ++wc;
}

int main() {
    char *str = "Brezilya'nin yildizi oynasaydi en az on gol atarlardi.";
    printf("The sentence consists of %d words.", cWord(str));
    return 0;
}
