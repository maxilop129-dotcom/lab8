// main.c: Question 1e. Use your playlist functions.
//
// Build and run with:
//     gcc -Wall -o demo main.c
//     ./demo

#include "playlist.c"

int main(void) {
    struct Playlist mix = {"Cudi Mix"};

    struct Song s1 = {"Day 'n' Nite", 221};
    struct Song s2 = {"Pursuit of Happiness", 295};
    struct Song s3 = {"Mr. Rager", 291};

    add_song(&mix, s1);
    add_song(&mix, s2);
    add_song(&mix, s3);

   
    printf("%s: %d seconds\n", mix.name, total_seconds(&mix));


    struct Song *best = longest_song(&mix);
    if (best != NULL) {
        printf("Longest song: %s\n", best->title);
    }

    return 0;
}
