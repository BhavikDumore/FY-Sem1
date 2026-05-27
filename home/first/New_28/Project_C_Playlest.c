#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct Song
{
    char title[50];
    char artist[50];
    int duration;
    struct Song *next;
} Song;

Song *playlist = NULL;

Song *createSong(char *title, char *artist, int duration)
{
    Song *newSong = (Song *)malloc(sizeof(Song));
    strcpy(newSong->title, title);
    strcpy(newSong->artist, artist);
    newSong->duration = duration;
    newSong->next = NULL;
    return newSong;
}

void addSong(char *title, char *artist, int duration)
{
    Song *newSong = createSong(title, artist, duration);
    if (playlist == NULL)
    {
        playlist = newSong;
    }
    else
    {
        Song *temp = playlist;
        while (temp->next != NULL)
        {
            temp = temp->next;
        }
        temp->next = newSong;
    }
    printf("Song '%s' by '%s' added to the playlist.\n", title, artist);
}

void deleteSong(char *title)
{
    if (playlist == NULL)
    {
        printf("The playlist is empty.\n");
        return;
    }
    Song *temp = playlist;
    Song *prev = NULL;
    while (temp != NULL && strcmp(temp->title, title) != 0)
    {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL)
    {
        printf("Song '%s' not found in the playlist.\n", title);
        return;
    }
    if (prev == NULL)
    {
        playlist = temp->next;
    }
    else
    {
        prev->next = temp->next;
    }
    free(temp);
    printf("Song '%s' deleted from the playlist.\n", title);
}

void viewPlaylist()
{
    if (playlist == NULL)
    {
        printf("The playlist is empty.\n");
        return;
    }

    Song *temp = playlist;
    printf("\nCurrent Playlist:\n");

    while (temp != NULL)
    {
        float minutes = temp->duration / 60.0;
        printf("  - '%s' by '%s' (%.2f min)\n", temp->title, temp->artist, minutes);
        temp = temp->next;
    }
}

void savePlaylist()
{
    FILE *file = fopen("playlist.txt", "w");
    if (file == NULL)
    {
        printf("Error saving playlist.\n");
        return;
    }
    Song *temp = playlist;
    while (temp != NULL)
    {
        fprintf(file, "%s|%s|%d\n", temp->title, temp->artist, temp->duration);
        temp = temp->next;
    }
    fclose(file);
    printf("Playlist saved to file.\n");
}

void loadPlaylist()
{
    FILE *file = fopen("playlist.txt", "r");
    if (file == NULL)
    {
        printf("No saved playlist found.\n");
        return;
    }
    char line[150], title[50], artist[50];
    int duration;
    while (fgets(line, 150, file))
    {
        sscanf(line, "%[^|]|%[^|]|%d", title, artist, &duration);
        addSong(title, artist, duration);
    }
    fclose(file);
    printf("Playlist loaded from file.\n");
}

void playSongs()
{
    if (playlist == NULL)
    {
        printf("The playlist is empty.\n");
        return;
    }

    int count = 0;
    Song *temp = playlist;
    while (temp != NULL)
    {
        count++;
        temp = temp->next;
    }

    if (count == 0)
    {
        printf("No songs in the playlist to play.\n");
        return;
    }

    printf("\nChoose a song to play:\n");
    temp = playlist;
    int index = 1;
    while (temp != NULL)
    {
        printf("%d. '%s' by '%s' (%d:%02d)\n", index, temp->title, temp->artist, temp->duration / 60, temp->duration % 60);
        temp = temp->next;
        index++;
    }

    int songChoice;
    printf("Enter the number of the song you want to play: ");
    scanf("%d", &songChoice);

    if (songChoice < 1 || songChoice > count)
    {
        printf("Invalid song number.\n");
        return;
    }

    temp = playlist;
    for (int i = 1; i < songChoice; i++)
    {
        temp = temp->next;
    }

    printf("\nNow playing: '%s' by '%s' (%d:%02d)\n", temp->title, temp->artist, temp->duration / 60, temp->duration % 60);
}

int main()
{
    int choice;
    char title[50], artist[50];
    int duration;

    loadPlaylist();

    do
    {
        printf("\n--- Music Playlist Creator ---\n");
        printf("1. Add Song\n");
        printf("2. Delete Song\n");
        printf("3. View Playlist\n");
        printf("4. Play Songs\n");
        printf("5. Save Playlist\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice)
        {
        case 1:
            printf("Enter song title: ");
            fgets(title, 50, stdin);
            title[strcspn(title, "\n")] = 0;
            printf("Enter artist name: ");
            fgets(artist, 50, stdin);
            artist[strcspn(artist, "\n")] = 0;
            printf("Enter duration (in seconds): ");
            scanf("%d", &duration);
            getchar();
            addSong(title, artist, duration);
            break;
        case 2:
            printf("Enter song title to delete: ");
            fgets(title, 50, stdin);
            title[strcspn(title, "\n")] = 0;
            deleteSong(title);
            break;
        case 3:
            viewPlaylist();
            break;

        case 4:
            playSongs();
            break;
        case 5:
            savePlaylist();
            break;
        case 6:
            savePlaylist();
            printf("Exiting the program.\n");
            break;
        default:
            printf("Invalid choice. Please try again.\n");
        }
    } while (choice != 7);

    return 0;
}
