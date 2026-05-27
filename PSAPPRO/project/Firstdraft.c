#include <stdio.h>
#include <string.h>

#define MAX_NAME 50

// Structure to represent a song
typedef struct Song {
    char title[MAX_NAME];
    char artist[MAX_NAME];
    int duration; // Duration in seconds
} Song;

// Function to print a song
void printSong(Song song) {
    printf("Title: %s, Artist: %s, Duration: %d:%02d\n",
           song.title, song.artist, song.duration / 60, song.duration % 60);
}

// Main function
int main() {
    Song mySong;

    // Assign values to the song
    strcpy(mySong.title, "Imagine");
    strcpy(mySong.artist, "John Lennon");
    mySong.duration = 183;

    // Print the song details
    printSong(mySong);

    return 0;
}
