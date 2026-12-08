// playlist.c: Question 1. Write your structs and three functions here.
//
// There's no main in this file. Your main goes in main.c (Question 1e),
// and the tests have their own. Both of them use this file with
//     #include "playlist.c"
// so you don't need a header file.
//
// Until you finish Question 1a, nothing compiles.

#include <stdio.h>
#include <string.h>

// ---------------------------------------------------------------------
// Question 1a: define the two structs.
//
// TODO: define struct Song, with these members, in this order:
//   title   : a string of up to 29 characters (so total of 30)
//   seconds : an int (the song's length)
//
// TODO: define struct Playlist, with these members, in this order:
//   name    : a string of up to 29 characters (so total of 30)
//   songs   : an array of 10 struct Songs
//   count   : an int (how many of the 10 slots are in use)
// ---------------------------------------------------------------------
struct Song {
    char title[30];
    int seconds;
};

struct Playlist {
    char name[30];
    struct Song songs[10];
    int count;
};


// ---------------------------------------------------------------------
// Question 1b: add a song to the end of the playlist.
//
// Copy the song s into the next free slot of p's songs, and add 1 to p's
// count. Return 0 if a song gets added, or return -1 (changing nothing) if the playlist
// already has 10 songs.
//
// The caller makes the song first, like:
//     struct Song s = {"Red", 223};
//     add_song(&mix, s);
// ---------------------------------------------------------------------
int add_song(struct Playlist *p, struct Song s) {
    // TODO: write this function.
    if (p->count >= 10){
        return -1;
    }
    p->songs[p->count] = s;
    p->++;
    return 0;
}

// ---------------------------------------------------------------------
// Question 1c: return the total length of all the songs, in seconds.
// Only the first count songs are in use.
// ---------------------------------------------------------------------
int total_seconds(struct Playlist *p) {
    int total = 0;
    for (int i = 0; i < p->count; i++) {
        total = total + p->songs[i].seconds;
    }
    return total;
}

// ---------------------------------------------------------------------
// Question 1d: return a POINTER to the longest song, or NULL if the
// playlist is empty. If two songs tie, return the first one. The
// pointer must point to the song inside the playlist, not to a copy.
// ---------------------------------------------------------------------
struct Song *longest_song(struct Playlist *p) {
    if (p->count == 0) {
        return NULL;
    }
    struct Song *longest = &p->songs[0];
    for (int i = 1; i < p->count; i++) {
        if (p->songs[i].seconds > longest->seconds) {
            longest = &p->songs[i];
        }
    }
    return longest;
}
