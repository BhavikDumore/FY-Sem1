#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#define MAX_NAME 50
#define FILE_NAME "playlist.txt"

// Structure to represent a song
typedef struct Song {
    char title[MAX_NAME];
    char artist[MAX_NAME];
    int duration; // Duration in seconds
    struct Song* next;
} Song;

// Head of the playlist
Song* playlist = NULL;

// Function to create a new song
Song* createSong(char* title, char* artist, int duration) {
    Song* newSong = (Song*)malloc(sizeof(Song));
    strcpy(newSong->title, title);
    strcpy(newSong->artist, artist);
    newSong->duration = duration;
    newSong->next = NULL;
    return newSong;
}

// Add a song to the playlist
void addSong(char* title, char* artist, int duration) {
    Song* newSong = createSong(title, artist, duration);
    if (playlist == NULL) {
        playlist = newSong;
    } else {
        Song* temp = playlist;
        while (temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newSong;
    }
    printf("Song '%s' by '%s' added to the playlist.\n", title, artist);
}

// Delete a song from the playlist
void deleteSong(char* title) {
    if (playlist == NULL) {
        printf("The playlist is empty.\n");
        return;
    }
    Song* temp = playlist;
    Song* prev = NULL;
    while (temp != NULL && strcmp(temp->title, title) != 0) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Song '%s' not found in the playlist.\n", title);
        return;
    }
    if (prev == NULL) {
        playlist = temp->next;
    } else {
        prev->next = temp->next;
    }
    free(temp);
    printf("Song '%s' deleted from the playlist.\n", title);
}

// View the playlist
void viewPlaylist() {
    if (playlist == NULL) {
        printf("The playlist is empty.\n");
        return;
    }
    Song* temp = playlist;
    printf("\nCurrent Playlist:\n");
    while (temp != NULL) {
        printf("  - '%s' by '%s' (%d:%02d)\n", temp->title, temp->artist, temp->duration / 60, temp->duration % 60);
        temp = temp->next;
    }
}

// Shuffle the playlist
void shufflePlaylist() {
    if (playlist == NULL) {
        printf("The playlist is empty.\n");
        return;
    }
    // Count the number of songs
    int count = 0;
    Song* temp = playlist;
    while (temp != NULL) {
        count++;
        temp = temp->next;
    }

    // Store songs in an array for shuffling
    Song* songs[count];
    temp = playlist;
    for (int i = 0; i < count; i++) {
        songs[i] = temp;
        temp = temp->next;
    }

    // Shuffle the array
    srand(time(NULL));
    for (int i = count - 1; i > 0; i--) {
        int j = rand() % (i + 1);
        Song* temp = songs[i];
        songs[i] = songs[j];
        songs[j] = temp;
    }

    // Rebuild the playlist from the shuffled array
    playlist = songs[0];
    temp = playlist;
    for (int i = 1; i < count; i++) {
        temp->next = songs[i];
        temp = temp->next;
    }
    temp->next = NULL;
    printf("Playlist shuffled.\n");
}

// Save playlist to a file
void savePlaylist() {
    FILE* file = fopen(FILE_NAME, "w");
    if (file == NULL) {
        printf("Error saving playlist.\n");
        return;
    }
    Song* temp = playlist;
    while (temp != NULL) {
        fprintf(file, "%s|%s|%d\n", temp->title, temp->artist, temp->duration);
        temp = temp->next;
    }
    fclose(file);
    printf("Playlist saved to file.\n");
}

// Load playlist from a file
void loadPlaylist() {
    FILE* file = fopen(FILE_NAME, "r");
    if (file == NULL) {
        printf("No saved playlist found.\n");
        return;
    }
    char line[150], title[MAX_NAME], artist[MAX_NAME];
    int duration;
    while (fgets(line, sizeof(line), file)) {
        sscanf(line, "%[^|]|%[^|]|%d", title, artist, &duration);
        addSong(title, artist, duration);
    }
    fclose(file);
    printf("Playlist loaded from file.\n");
}

// Play all songs in the playlist
void playSongs() {
    if (playlist == NULL) {
        printf("The playlist is empty.\n");
        return;
    }
    Song* temp = playlist;
    printf("\nPlaying songs:\n");
    while (temp != NULL) {
        printf("Now playing: '%s' by '%s' (%d:%02d)\n", temp->title, temp->artist, temp->duration / 60, temp->duration % 60);
        temp = temp->next;
    }
}

// Main function
int main() {
    int choice;
    char title[MAX_NAME], artist[MAX_NAME];
    int duration;

    loadPlaylist(); // Load playlist at startup

    do {
        printf("\n--- Music Playlist Creator ---\n");
        printf("1. Add Song\n");
        printf("2. Delete Song\n");
        printf("3. View Playlist\n");
        printf("4. Shuffle Playlist\n");
        printf("5. Play Songs\n");
        printf("6. Save Playlist\n");
        printf("7. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); // Consume newline character

        switch (choice) {
            case 1:
                printf("Enter song title: ");
                fgets(title, MAX_NAME, stdin);
                title[strcspn(title, "\n")] = 0;
                printf("Enter artist name: ");
                fgets(artist, MAX_NAME, stdin);
                artist[strcspn(artist, "\n")] = 0;
                printf("Enter duration (in seconds): ");
                scanf("%d", &duration);
                getchar();
                addSong(title, artist, duration);
                break;
            case 2:
                printf("Enter song title to delete: ");
                fgets(title, MAX_NAME, stdin);
                title[strcspn(title, "\n")] = 0;
                deleteSong(title);
                break;
            case 3:
                viewPlaylist();
                break;
            case 4:
                shufflePlaylist();
                break;
            case 5:
                playSongs();
                break;
            case 6:
                savePlaylist();
                break;
            case 7:
                savePlaylist();
                printf("Exiting the program.\n");
                break;
            default:
                printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 7);

    return 0;
}
